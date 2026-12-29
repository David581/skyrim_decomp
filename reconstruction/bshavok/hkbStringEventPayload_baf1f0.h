// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStringEventPayload_baf1f0, hkbEventPayload_baf1f0: EXE_RTTI STANDIN; hkbStringEventPayload and hkbEventPayload there, the address suffixes are added here
// Eventbaf1f0, event, TimedEventbaf1f0, TimedEventbaf1f0::TimedEventbaf1f0, time, id, payload, PayloadPtrbaf1f0, ptr, StringPtrbaf1f0, unk00, data: GUESS(low) STANDIN
// AddReference, RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of hkReferencedObject there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// A string that owns its characters.
class StringPtrbaf1f0
{
public:
    StringPtrbaf1f0();                              // callee at 0xaa76c0, declared only
    StringPtrbaf1f0& operator=(const char* a_text);  // callee at 0xaa77f0, declared only

    const char* unk00;  // 00
};

class hkbEventPayload_baf1f0 : public hkReferencedObjectInlineView
{
public:
    ~hkbEventPayload_baf1f0() override;

    void AddReference();     // callee at 0xaa26b0, declared only
    void RemoveReference();  // callee at 0xaa2770, declared only
};

// The merged hkbStringEventPayload can only be built from a loaded object.
class hkbStringEventPayload_baf1f0 : public hkbEventPayload_baf1f0
{
public:
    explicit hkbStringEventPayload_baf1f0(const char* a_data) { data = a_data; }
    ~hkbStringEventPayload_baf1f0() override;

    // Takes the block from the calling thread's heap and notes its size in it; the constructor overwrites the note.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObjectInlineView*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    StringPtrbaf1f0 data;  // 10
};
static_assert(sizeof(hkbStringEventPayload_baf1f0) == 0x18, "the size that is asked for");

// Holds one reference to a payload.
class PayloadPtrbaf1f0
{
public:
    PayloadPtrbaf1f0() : ptr(nullptr) {}

    PayloadPtrbaf1f0& operator=(hkbEventPayload_baf1f0* a_payload)
    {
        a_payload->AddReference();
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = a_payload;
        return *this;
    }

    hkbEventPayload_baf1f0* ptr;  // 00
};

// An event: its id and what comes with it.
struct Eventbaf1f0
{
    explicit Eventbaf1f0(std::int32_t a_id) : id(a_id) {}

    std::int32_t     id;       // 00
    PayloadPtrbaf1f0 payload;  // 08
};
static_assert(offsetof(Eventbaf1f0, payload) == 0x08, "payload offset");

// guess: an event of an animation with its time and a text.
struct TimedEventbaf1f0
{
    TimedEventbaf1f0(float a_time, std::int32_t a_id, const char* a_text);  // compared: 0xbaf1f0

    float       time;   // 00
    Eventbaf1f0 event;  // 08
};
static_assert(offsetof(TimedEventbaf1f0, event) == 0x08, "event offset");
