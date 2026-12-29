// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: labelled in bscore/BSTArray_916b20.h
// AddSlot_ce0a20, EventName_a56190, name, a_name, AnimationEventKey_a56190, senderFormID, eventName, AppendKey_a56190, a_array, a_allocator, a_capacity, a_elementSize, a_key, a_other, a_senderFormID, a_eventName, index: GUESS(low); the callers in the papyrus function that registers for two animation events fill the number with a form ID and the string with the event name
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_916b20.h"

// Adds an uninitialized element and returns its index.
std::uint32_t AddSlot_ce0a20(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

// The name of an event, in a class of its own.
struct EventName_a56190
{
    EventName_a56190(const BSFixedString& a_name) : name(a_name) {}

    BSFixedString name;  // 00
};

// An animation event and the reference that sends it.
struct AnimationEventKey_a56190
{
    AnimationEventKey_a56190(std::uint32_t a_senderFormID, const EventName_a56190& a_eventName) : senderFormID(a_senderFormID), eventName(a_eventName) {}

    std::uint32_t    senderFormID;  // 00
    EventName_a56190 eventName;     // 08
};
static_assert(offsetof(AnimationEventKey_a56190, eventName) == 0x8, "eventName offset");
static_assert(sizeof(AnimationEventKey_a56190) == 0x10, "AnimationEventKey_a56190 size");

// Appends a copy of the key; returns its index.
std::uint32_t AppendKey_a56190(BSTArray<AnimationEventKey_a56190>* a_array, const AnimationEventKey_a56190& a_key);  // compared: 0xa56190
