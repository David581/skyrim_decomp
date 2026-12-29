// Source exposure: mixed (CommonLibSSE-NG declarations; names and declarations from the sibling decompilation through the included bshavok/Globals_b4fe40.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the validity test of the two frames has the shape of the merged 0xb4fe40 (bshavok/Globals_b4fe40)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRackAndPinionConstraintData: EXE_RTTI; partial view, only what the function uses is declared; the function stands in slot 10 of its virtual table
// IsValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CommonLibSSE-NG gives slot 10 of hkpConstraintData
// transformA, transformB, unk000, unk0B0, pitch: GUESS(low)
// hkBoolD4FD, hkTransformD4FD, Data01017d00: from bshavok/Globals_b4fe40.h, labelled there
// unk004, unk008, unk00C, unk010, unk014, unk018, unk01C, unk020, unk024, unk028, unk02C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bshavok/Globals_b4fe40.h"

// Declared non-virtual, because the other slots are not declared.
class hkpRackAndPinionConstraintData
{
public:
    hkBoolD4FD IsValid() const;  // compared: 0xb74fe0

    std::uint32_t   unk000;      // 000
    std::uint32_t   unk004;      // 004
    std::uint32_t   unk008;      // 008
    std::uint32_t   unk00C;      // 00C
    std::uint32_t   unk010;      // 010
    std::uint32_t   unk014;      // 014
    std::uint32_t   unk018;      // 018
    std::uint32_t   unk01C;      // 01C
    std::uint32_t   unk020;      // 020
    std::uint32_t   unk024;      // 024
    std::uint32_t   unk028;      // 028
    std::uint32_t   unk02C;      // 02C
    hkTransformD4FD transformA;  // 030
    hkTransformD4FD transformB;  // 070
    std::uint32_t   unk0B0;      // 0B0
    float           pitch;       // 0B4
};
static_assert(offsetof(hkpRackAndPinionConstraintData, transformA) == 0x30, "first frame offset");
static_assert(offsetof(hkpRackAndPinionConstraintData, transformB) == 0x70, "second frame offset");
static_assert(offsetof(hkpRackAndPinionConstraintData, pitch) == 0xB4, "pitch offset");
