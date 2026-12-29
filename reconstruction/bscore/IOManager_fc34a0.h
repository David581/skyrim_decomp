// Source exposure: mixed (community headers; CrashLogger PDB names and layout; symbol file names; merged units of this project; sibling code through bscore/BSTEventSource_cf2b60.h; the pinned image listing).
// Code origin: adapted in part; the event source and its SendEvent follow bscore/BSTEventSource_cf2b60.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager, events: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEventNotifyControl, kContinue, kStop, locker, wasNotifying, it, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, kNotFound: from skyrim/controls/MessageHandler_fdca20.h, labelled there
// BSSpinLock, BSSpinLockGuard, BSTEventSink, BSTaskThread: from the included headers, labelled there
// QEmpty, Clear: SYMBOLS(fo4-pdb)
// BSTArrayIterator: SYMBOLS(tesv-2013-map); the name as merged units label it
// SinkArray, Element, QData, Add, ConstructItems, items, a_element, a_first, a_count, current, a_current, a_other, begin, end, itEnd, result, sink, index: GUESS(low) STANDIN
// BSTaskManagerWaitAction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Sleep, SetEvent, WaitForSingleObject, kNoTimeLimit: OBSERVED; the kernel32 imports
// g_cellUnloading: GUESS(low); as in skyrim/controls/TESDataHandler_1bbc80.h
// PauseThreads, kWaitForPause, threads, pausedCount, pauseRequests, threadCount, unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 (BSTArrayIterator::operator*, by way of bscore/BSTEventSource_cf2b60.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 (BSTArrayIterator::operator++, by way of bscore/BSTEventSource_cf2b60.h; CC0-1.0)
// Adapted bodies: BSTEventSource::SendEvent, BSTArrayIterator and SinkArray from bscore/BSTEventSource_cf2b60.h (its operator* and operator++ are credited there to the sibling lines above).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTaskThread.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/controls/MessageHandler_fdca20.h"

enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    explicit BSTArrayIterator(T* a_current) : current(a_current) {}
    // The element here.
    T& operator*() const { return *current; }
    // Steps to the next element.
    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }
    // Tells whether two positions differ.
    bool operator!=(const BSTArrayIterator& a_other) const { return a_other.current != current; }

    T* current;  // 00
};

// An engine array of event sinks.
template <class Event>
class SinkArray : public BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator>
{
public:
    typedef BSTEventSink<Event>* Element;

    // Tells whether there are no elements.
    bool     QEmpty() const { return this->iSize == 0; }
    // The first element.
    Element* QData() { return static_cast<Element*>(this->QBuffer()); }

    // The first position and the one past the last; both null when the array is empty.
    BSTArrayIterator<Element> begin() { return BSTArrayIterator<Element>(QEmpty() ? nullptr : QData()); }
    BSTArrayIterator<Element> end() { return BSTArrayIterator<Element>(QEmpty() ? nullptr : QData() + this->iSize); }

    // Appends a copy of a sink pointer.
    void Add(const Element& a_element)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(Element));
        if (index != kNotFound) {
            ConstructItems(index, 1, a_element);
        }
    }

    // Copies one value into a run of new elements.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, const Element& a_element)
    {
        Element* const items = QData() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[i]) Element(a_element);
        }
    }

    // Forgets the elements and keeps the block.
    void Clear()
    {
        if (this->QBuffer()) {
            this->iSize = 0;
        }
    }
};

// Passes events of one kind to the sinks that registered for it. The header bscore/BSTEventSource_cf2b60.h is not included because it
// defines the lock guard in full, while this function calls the constructor of the guard.
template <class Event>
class BSTEventSource
{
public:
    // Adds the pending sinks, passes the event to each sink until one stops it, then removes the sinks that are
    // waiting to be removed.
    void SendEvent(const Event* a_event)
    {
        BSSpinLockGuard locker(lock);
        const bool wasNotifying = notifying;
        notifying = true;
        if (!wasNotifying && !pendingRegisters.QEmpty()) {
            for (BSTEventSink<Event>*& sink : pendingRegisters) {
                if (sinks.Find(sink) == kNotFound) {
                    sinks.Add(sink);
                }
            }
            pendingRegisters.Clear();
        }
        BSTArrayIterator<BSTEventSink<Event>*> it = sinks.begin();
        const BSTArrayIterator<BSTEventSink<Event>*> itEnd = sinks.end();
        BSEventNotifyControl result = BSEventNotifyControl::kContinue;
        for (; it != itEnd && result == BSEventNotifyControl::kContinue; ++it) {
            if (pendingUnregisters.QEmpty() || pendingUnregisters.Find(*it) == kNotFound) {
                result = (*it)->ProcessEvent(a_event, this);
            }
        }
        notifying = wasNotifying;
        if (!wasNotifying && !pendingUnregisters.QEmpty()) {
            for (BSTEventSink<Event>*& sink : pendingUnregisters) {
                const std::uint32_t index = sinks.Find(sink);
                if (index != kNotFound) {
                    sinks.Erase(index, 1);
                }
            }
            pendingUnregisters.Clear();
        }
    }

    SinkArray<Event> sinks;               // 00
    SinkArray<Event> pendingRegisters;    // 18
    SinkArray<Event> pendingUnregisters;  // 30
    BSSpinLock       lock;                // 48
    bool             notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
__declspec(dllimport) int __stdcall SetEvent(void* a_event);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
}

constexpr unsigned long kNoTimeLimit = 0xFFFFFFFF;

// What the manager asks the threads to wait for.
enum class BSTaskManagerWaitAction : std::uint32_t
{
    kWaitForPause = 2
};

extern bool g_cellUnloading;  // data at 0x331f56c

// The manager of the load tasks (partial view).
class IOManager
{
public:
    // Adds one pause request. The first one sends the wait event until no thread is counted as paused, then
    // signals every thread, waits on its semaphore and returns true.
    bool PauseThreads();  // compared: 0xfc34a0

    std::uint8_t                            unk00[0x40];    // 00
    BSTEventSource<BSTaskManagerWaitAction> events;         // 40
    BSTaskThread**                          threads;        // 98
    // volatile: the task threads change it while this function polls it
    volatile std::uint32_t                  pausedCount;    // A0
    // volatile: any thread that pauses the manager changes it with an interlocked operation
    volatile std::uint32_t                  pauseRequests;  // A4
    std::uint32_t                           threadCount;    // A8
};
static_assert(offsetof(IOManager, events) == 0x40, "IOManager::events offset");
static_assert(offsetof(IOManager, threads) == 0x98, "IOManager::threads offset");
static_assert(offsetof(IOManager, threadCount) == 0xA8, "IOManager::threadCount offset");
