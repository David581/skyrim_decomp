// Source exposure: mixed (pinned image listing, sibling decompilation via merged FreeFunction_fe1810)
// Code origin: adapted from merged FreeFunction_fe1810 and the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSPSysArrayEmitter_fe1590, Functionfe1590, unk80, nodes, capacity, count, index, scale: GUESS(low)
// emitter, object, parent, position, direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "FreeFunction_fe1810.h"

// Extends the array emitter with its node collection.
struct BSPSysArrayEmitter_fe1590 : BSPSysArrayEmitter_fe1810
{
    std::uint8_t unk80[8];
    NiAVObject** nodes;
    std::uint16_t capacity;
    std::uint16_t count;
};
static_assert(offsetof(BSPSysArrayEmitter_fe1590, nodes) == 0x88, "node offset");
static_assert(offsetof(BSPSysArrayEmitter_fe1590, count) == 0x92, "count offset");

void Functionfe1590(const BSPSysArrayEmitter_fe1590& emitter, NiPoint3& position, NiPoint3& direction);
