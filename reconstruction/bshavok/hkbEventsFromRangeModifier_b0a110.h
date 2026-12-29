// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventsFromRangeModifier: EXE_RTTI STANDIN; the RTTI name of the vtable that holds Update; declared again because bshavok/hkbEventsFromRangeModifier_b0a2f0.h has no events in its ranges and no input value
// hkbEventRangeDataArray: EXE_RTTI STANDIN; declared again because the one in that header has ranges without events
// hkbEventRangeData: STANDIN GUESS(low); the element of the range array; declared again because hkbEventsFromRangeModifier_b0a2f0.h names only the bound
// inputValue, lowerBound, eventRanges, wasActiveInPreviousFrame, eventData, upperBound, event, eventMode: OBSERVED; member names and offsets in the image's reflection data
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// EventMode, kSendOnEnter, kSendWhileInRange, ShouldSend, a_wasActive: GUESS(low); named for what the code does with the two values
// hkbModifier: from hkbModifier.h, labelled there; hkbEventProperty, hkbContext, hkArray, hkRefPtr: through hkbEventQueue.h; hkBool: from hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbEventQueue.h"
#include "hkbModifier.h"

// One range of the input value and the event that belongs to it. A range starts where the one before it ends.
struct hkbEventRangeData
{
    // When the event is sent.
    enum EventMode : std::int8_t
    {
        kSendOnEnter = 0,
        kSendWhileInRange = 1
    };

    // True when the event is due while the value is in this range.
    bool ShouldSend(bool a_wasActive) const
    {
        return eventMode == kSendWhileInRange || (!a_wasActive && eventMode == kSendOnEnter);
    }

    float            upperBound;  // 00
    hkbEventProperty event;       // 08
    EventMode        eventMode;   // 18
};
static_assert(offsetof(hkbEventRangeData, event) == 0x8, "hkbEventRangeData::event offset");
static_assert(offsetof(hkbEventRangeData, eventMode) == 0x18, "hkbEventRangeData::eventMode offset");
static_assert(sizeof(hkbEventRangeData) == 0x20, "hkbEventRangeData size");

// The ranges, in rising order of their upper bounds.
class hkbEventRangeDataArray : public hkReferencedObject
{
public:
    hkArray<hkbEventRangeData> eventData;  // 10
};
static_assert(sizeof(hkbEventRangeDataArray) == 0x20, "hkbEventRangeDataArray size");

// Sends events that depend on the range in which a value lies.
class hkbEventsFromRangeModifier : public hkbModifier
{
public:
    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xb0a110

    float                            inputValue;                // 50
    float                            lowerBound;                // 54
    hkRefPtr<hkbEventRangeDataArray> eventRanges;               // 58
    hkArray<hkBool>                  wasActiveInPreviousFrame;  // 60
};
static_assert(offsetof(hkbEventsFromRangeModifier, inputValue) == 0x50, "hkbEventsFromRangeModifier::inputValue offset");
static_assert(offsetof(hkbEventsFromRangeModifier, lowerBound) == 0x54, "hkbEventsFromRangeModifier::lowerBound offset");
static_assert(offsetof(hkbEventsFromRangeModifier, eventRanges) == 0x58, "hkbEventsFromRangeModifier::eventRanges offset");
static_assert(offsetof(hkbEventsFromRangeModifier, wasActiveInPreviousFrame) == 0x60, "hkbEventsFromRangeModifier::wasActiveInPreviousFrame offset");
static_assert(sizeof(hkbEventsFromRangeModifier) == 0x70, "hkbEventsFromRangeModifier size");
