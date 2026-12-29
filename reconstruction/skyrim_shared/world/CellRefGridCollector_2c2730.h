// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling sources through TESObjectCELL_2c04e0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of TESObjectCELL_2c04e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kRecordFlag13, FloorToInt, whole, a_value: GUESS(low); the meaning of the flag is unknown
// CellRefTable_2c04e0, CellRefGridCollector_2c2730: from TESObjectCELL_2c04e0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14068cf70.cpp:315 resembles FloorToInt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include "TESObjectCELL_2c04e0.h"

constexpr std::uint32_t kRecordFlag13 = 13;

// Rounds down to a whole number.
inline std::int32_t FloorToInt(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f);
}
