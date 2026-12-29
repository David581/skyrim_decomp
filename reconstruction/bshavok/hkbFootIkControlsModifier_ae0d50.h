// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkControlsModifier: EXE_RTTI; the deleting destructor in its table (0xae36c0) calls 0xae0d50
// hkbFootIkControlsModifier_ae0d50, Leg_ae0d50, legs, groundPosition, eventId, eventPayload, unk20, unk50, data, i: GUESS(low)
// hkbModifier_bb7eb0, PayloadRef_bb7eb0: from BSEventOnFalseToTrueModifier_bb7eb0.h, labelled there
// hkHeapArray: from hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BSEventOnFalseToTrueModifier_bb7eb0.h"
#include "bshavok/hkHeapArray_b96a60.h"

// The settings of one leg; it holds a reference on the payload of an event.
struct Leg_ae0d50
{
    float             groundPosition[4];  // 00
    std::int32_t      eventId;            // 10
    PayloadRef_bb7eb0 eventPayload;       // 18
    std::uint8_t      unk20[0x10];        // 20
};
static_assert(offsetof(Leg_ae0d50, eventPayload) == 0x18, "Leg_ae0d50::eventPayload offset");
static_assert(sizeof(Leg_ae0d50) == 0x30, "Leg_ae0d50 size");

// The destructor stores no function table, so this view declares no virtual function; the merged
// hkbFootIkControlsModifier_ade6b0.h has a virtual destructor and no members after the node.
class hkbFootIkControlsModifier_ae0d50 : public hkbModifier_bb7eb0
{
public:
    ~hkbFootIkControlsModifier_ae0d50();  // compared: 0xae0d50

    std::uint8_t            unk50[0x30];  // 50
    hkHeapArray<Leg_ae0d50> legs;         // 80
};
static_assert(offsetof(hkbFootIkControlsModifier_ae0d50, legs) == 0x80, "legs offset");
