// Source exposure: mixed (the pinned image listing; sibling sources; community headers).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:865
// CONDITION_ITEM_DATA, CONDITION_ITEM_DATA::Compare, TESParameters, TESParameters::Compare: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CONDITION_ITEM_DATA::pGlobal, CONDITION_ITEM_DATA::hRunOnRef, CONDITION_ITEM_DATA::uiDataID, CONDITION_ITEM_DATA::FunctionData, CONDITION_ITEM_DATA::iFlags, CONDITION_ITEM_DATA::eObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FUNCTION_DATA, FUNCTION_DATA::function, FUNCTION_DATA::params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RunOnRefHandle, RunOnRefHandle::iBits, a_compare, a_data, a_other: GUESS(low)
// The condition item of the unit of 0x4a72e0, which declares no comparison; the members stand at the same offsets.
#pragma once

#include <cstddef>
#include <cstdint>

struct FUNCTION_DATA
{
    std::uint16_t function;   // 00
    void*         params[2];  // 08
};
static_assert(sizeof(FUNCTION_DATA) == 0x18, "FUNCTION_DATA size");

namespace TESParameters
{
    bool Compare(const FUNCTION_DATA& a_data, const FUNCTION_DATA& a_other);  // callee at 0x4a8ad0
}

struct RunOnRefHandle
{
    std::uint32_t iBits;  // 00
};

struct CONDITION_ITEM_DATA
{
    bool Compare(const CONDITION_ITEM_DATA& a_compare) const;  // compared: 0x4a7330

    void*         pGlobal;       // 00
    RunOnRefHandle hRunOnRef;    // 08
    std::uint32_t uiDataID;      // 0C
    FUNCTION_DATA FunctionData;  // 10
    std::uint8_t  iFlags;        // 28
    std::uint8_t  eObject;       // 29
};
static_assert(offsetof(CONDITION_ITEM_DATA, iFlags) == 0x28, "CONDITION_ITEM_DATA::iFlags offset");
