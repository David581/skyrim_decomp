// Source exposure: mixed (the pinned image listing; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_215ae0, FormatMemoryUse, GetBudget, GetWorldBudget, a_text, a_usedBytes, a_fixed, kLODData, kTamrielFormID, kKilobyte, kMegabyte: GUESS(low); from the texts and the use of the numbers
// g_fixedBudget2079d68, g_budget2079d20, g_worldShare2079d50, g_tamrielShare2079d38, g_megabyteFormat1802348, g_kilobyteFormat1802368, g_byteFormat1802388: GUESS(low)
// g_tes32303b8: GUESS(low); the name the merged units use
// TES, TESWorldSpace, BSString: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "bsmain/TES.h"
#include "skyrim_shared/world/TESWorldSpace_30db60.h"

extern TES* g_tes32303b8;  // data at 0x32303b8

extern std::uint32_t g_fixedBudget2079d68;   // data at 0x2079d68
extern std::uint32_t g_budget2079d20;        // data at 0x2079d20
extern std::uint32_t g_worldShare2079d50;    // data at 0x2079d50
extern std::uint32_t g_tamrielShare2079d38;  // data at 0x2079d38

// Each takes the percentage, the used amount and the budget in megabytes.
extern const char g_megabyteFormat1802348[];  // data at 0x1802348
extern const char g_kilobyteFormat1802368[];  // data at 0x1802368
extern const char g_byteFormat1802388[];      // data at 0x1802388

namespace FreeFunction_215ae0
{
    constexpr float kKilobyte = 1024.0f;
    constexpr float kMegabyte = 1024.0f * 1024.0f;

    // The use of a parent world that is asked for. guess: the data for distant land.
    constexpr std::uint32_t kLODData = 1;
    // The form ID of the world of Skyrim's mainland.
    constexpr std::uint32_t kTamrielFormID = 0x3C;

    // Writes how much of a memory budget is used: as a percentage, and as an amount next to the budget.
    void FormatMemoryUse(float a_usedBytes, BSString& a_text, bool a_fixed);  // compared: 0x215ae0
}
