// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing or come from merged headers, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CachedValueData, CachedValueData::value, CachedValueData::invalid: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bscore/BSTArray_739080.h, declared again because that header has a BSTArray of its own and the view in skyrim_shared/actors/Character_6c5860.h has no constructor
// Element822ee0, unk00, unk04, unk08, unk0A: GUESS(low) STANDIN; only what the compared function shows is known; the layout is that of RangeToken in leaves/RangeOperations.h, which has no constructor
// Entry17e420, Elem_76a6e0: from unmapped/support/Func_17e420.h and unmapped/support/FreeFunction_76a6e0.h, labelled there
#pragma once

#include "../unmapped/support/FreeFunction_76a6e0.h"
#include "../unmapped/support/Func_17e420.h"
#include "BSTArray_ce0a20.h"

#include <cstdint>

// A cached number and whether it has to be computed again; a new one is not valid yet.
struct CachedValueData
{
    CachedValueData() :
        value(0.0f),
        invalid(true)
    {
    }

    float value;    // 00
    bool  invalid;  // 04
};
static_assert(sizeof(CachedValueData) == 0x8, "the step between two elements");

// Four numbers that start at zero.
struct Element822ee0
{
    Element822ee0() :
        unk00(0),
        unk04(0),
        unk08(0),
        unk0A(0)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint16_t unk08;  // 08
    std::uint8_t  unk0A;  // 0A
};
static_assert(sizeof(Element822ee0) == 0xC, "the step between two elements");
