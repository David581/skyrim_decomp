// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; what the included headers draw on, labelled there).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Function5b15d0, Function6496b0, a_target: GUESS(low)
// g_dataHandler219ded8, g_showDownload20b4278, g_limitThreshold20b4788, g_downloadCount3211194: GUESS(low); the first as in merged units, the two settings after the names they carry
// g_string18f46e0, g_string18f46f0, g_string18f4700: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h; TESDataHandler, TESFile, SimpleListNode: from skyrim/controls/TESDataHandler_1bd730.h; Setting: from bsmain/Setting_69bc90.h; Function159a260: from unmapped/support/FreeFunction_159a0a0.h; all labelled there
#pragma once

#include <cstdint>

#include "../../bsmain/Setting_69bc90.h"
#include "../../unmapped/support/FreeFunction_159a0a0.h"
#include "../controls/TESDataHandler_1bd730.h"
#include "GFxValue_9a8880.h"

extern TESDataHandler* g_dataHandler219ded8;     // data at 0x219ded8
extern Setting         g_showDownload20b4278;    // data at 0x20b4278
extern Setting         g_limitThreshold20b4788;  // data at 0x20b4788
extern std::uint32_t   g_downloadCount3211194;   // data at 0x3211194

extern const char g_string18f46e0[];  // data at 0x18f46e0
extern const char g_string18f46f0[];  // data at 0x18f46f0
extern const char g_string18f4700[];  // data at 0x18f4700

// Gives the largest number there is. The merged unmapped/leaves/Leaf6496b0.h has it as a member, but the caller here passes no object.
std::uint32_t Function6496b0();  // callee at 0x6496b0

void Function5b15d0(GFxValue* a_target);  // compared: 0x5b15d0
