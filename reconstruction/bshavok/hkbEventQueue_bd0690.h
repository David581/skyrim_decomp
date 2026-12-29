// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; the Fallout 4 sibling, for one keyword).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The classes of this file were part of bshavok/hkbEventQueue.h, which includes it; the names that are not listed here are labelled there.
// SetSymbolIdMap, TranslateBack, Dequeue, IsEmpty, Functionafdba0, a_other, a_map, a_takesLocalIds: GUESS(low); what the code does
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkRefPtr.h"
#include "hkbSymbolIdMap.h"

class hkbNode;
class hkbEventPayload;

// An event as a node stores it: the number of the event and data that goes with it.
class hkbEventProperty
{
public:
    std::int32_t              id;       // 00, -1 when no event is set
    hkRefPtr<hkbEventPayload> payload;  // 08
};
static_assert(offsetof(hkbEventProperty, payload) == 0x8, "hkbEventProperty::payload offset");
static_assert(sizeof(hkbEventProperty) == 0x10, "hkbEventProperty size");

// An event on its way through a queue, with the node that sent it.
class hkbEvent
{
public:
    // Holds nothing yet.
    hkbEvent() {}

    hkbEvent(const hkbEventProperty& a_event, const hkbNode* a_sender) :
        id(a_event.id),
        payload(a_event.payload._ptr),
        sender(a_sender)
    {}

    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
    const hkbNode*   sender;   // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

// A ring buffer.
template <class T>
class hkQueue
{
public:
    // Starts out empty and without storage.
    hkQueue() : _data(nullptr), _capacity(0), _head(0), _tail(0), _elementsInUse(0) {}
    ~hkQueue();  // gives the storage back

    bool IsEmpty() const { return _elementsInUse == 0; }

    // Takes the first element out.
    void Dequeue(T& a_event)
    {
        a_event = _data[_head];
        ++_head;
        if (_head == _capacity) {
            _head = 0;
        }
        --_elementsInUse;
    }

    // Adds a copy of a_event at the end and makes more room first when there is none.
    void Enqueue(const T& a_event)
    {
        if (_elementsInUse >= _capacity) {
            if (_capacity == 0) {
                SetCapacity(8);
            } else {
                SetCapacity(_capacity * 2);
            }
        }
        if (_tail == _capacity) {
            _tail = 0;
        }
        _data[_tail] = a_event;
        _tail++;
        _elementsInUse++;
    }

    T*           _data;           // 00
    std::int32_t _capacity;       // 08
    std::int32_t _head;           // 0C
    std::int32_t _tail;           // 10
    std::int32_t _elementsInUse;  // 14

private:
    void SetCapacity(std::int32_t a_capacity);  // callee at 0xacb130 for hkbEvent, declared only
};
static_assert(sizeof(hkQueue<hkbEvent>) == 0x18, "hkQueue size");

class hkbEventQueue
{
public:
    hkbEventQueue() : symbolIdMap(nullptr), takesLocalIds(false) {}

    // The queue does not own the map; it only lets go of it.
    // NOTE: original clears both members although the queue is going away.
    ~hkbEventQueue() { SetSymbolIdMap(nullptr, false); }

    void Functionafdba0(const hkbEventQueue& a_other);  // callee at 0xafdba0; guess: takes over the events and the map of another queue

    // The table that translates the numbers, and which of the two sides the senders use.
    void SetSymbolIdMap(hkbSymbolIdMap* a_map, bool a_takesLocalIds)
    {
        symbolIdMap = a_map;
        takesLocalIds = a_takesLocalIds;
    }

    bool IsEmpty() const { return events.IsEmpty(); }

    // Takes the first event out, with its number translated back for the reader.
    void Dequeue(hkbEvent& a_event)
    {
        events.Dequeue(a_event);
        a_event.id = TranslateBack(a_event.id);
    }

    // Queues the event a_event for a_sender, with its number translated for this queue.
    // force-inline, as the Fallout 4 sibling declares the enqueue functions of this class: Havok marks its small queue and array helpers that way.
    __forceinline void Enqueue(const hkbEventProperty& a_event, const hkbNode* a_sender)
    {
        hkbEvent newEvent(a_event, a_sender);
        newEvent.id = Translate(newEvent.id);
        events.Enqueue(newEvent);
    }

    hkQueue<hkbEvent> events;         // 00
    hkbSymbolIdMap*   symbolIdMap;    // 18
    bool              takesLocalIds;  // 20

private:
    std::int32_t TranslateBack(std::int32_t a_id) const
    {
        if (!symbolIdMap) {
            return a_id;
        }
        if (!takesLocalIds) {
            return symbolIdMap->ToShared(a_id);
        }
        return symbolIdMap->ToLocal(a_id);
    }

    std::int32_t Translate(std::int32_t a_id) const
    {
        if (!symbolIdMap) {
            return a_id;
        }
        if (takesLocalIds) {
            return symbolIdMap->ToShared(a_id);
        }
        return symbolIdMap->ToLocal(a_id);
    }
};
static_assert(offsetof(hkbEventQueue, symbolIdMap) == 0x18, "hkbEventQueue::symbolIdMap offset");
static_assert(offsetof(hkbEventQueue, takesLocalIds) == 0x20, "hkbEventQueue::takesLocalIds offset");
