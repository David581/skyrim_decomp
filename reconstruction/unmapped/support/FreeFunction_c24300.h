// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// Functionc24300, Recordc24300, SetTag, kTag, kRounding, first, second, tag, a_first, a_second, a_cursor, start: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bshavok/hkVector4_b06940.h"

// A record of a stream. The lowest byte of the first number holds the kind of the record.
struct Recordc24300
{
    static constexpr std::uint8_t kTag = 0x1A;
    // Added to the number that loses its lowest byte.
    static constexpr float kRounding = 1.1920929e-7f;

    // Puts the kind over the lowest byte of the first number.
    void SetTag() { *reinterpret_cast<std::uint8_t*>(&first) = kTag; }

    hkVector4     first;   // 00
    hkVector4     second;  // 10
};
static_assert(sizeof(Recordc24300) == 0x20, "Recordc24300 size");

void Functionc24300(const hkVector4& a_first, const hkVector4& a_second, Recordc24300*& a_cursor);  // compared: 0xc24300
