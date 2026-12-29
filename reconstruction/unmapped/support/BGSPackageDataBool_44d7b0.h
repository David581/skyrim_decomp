// Source exposure: mixed (pinned image, RTTI and community declarations through BGSPackageDataBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataBool, GetDataAsString, BSString, SetStringLiteral, flags08: from BGSPackageDataBool.h, labelled there
// g_set1839840, g_clear1839848, value, a_dst, text: GUESS(low); the two texts selected by the packed value
#pragma once

#include "../../skyrim/ai/BGSPackageDataBool.h"

extern const char g_set1839840[];    // 0x1839840
extern const char g_clear1839848[];  // 0x1839848

// TestPackageBit, bit: GUESS(low); packed data includes the boolean at bit one.
inline bool TestPackageBit(std::uint64_t value, unsigned bit)
{
    return ((value >> bit) & 1) != 0;
}
