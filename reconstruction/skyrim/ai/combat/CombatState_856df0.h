// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_e_f5.cpp:469
// CombatState::CheckShouldHide: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_hideFlag32551e0, g_rangedDistance20a1f48, g_viewCone19216d4, g_hideDistanceMin20a16a8, g_hideDistanceMax20a16c0: GUESS(low); the globals at the addresses in their names
// CombatState, CombatController_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
// CombatUtilities, CalculateViewDelta, MapRangeClamped, GetDistance86b240: from the shared header CombatUtilities_86b240.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"
#include "CombatUtilities_86b240.h"

extern std::uint32_t g_hideFlag32551e0;
extern const float   g_rangedDistance20a1f48;
extern const float   g_viewCone19216d4;
extern const float   g_hideDistanceMin20a16a8;
extern const float   g_hideDistanceMax20a16c0;
