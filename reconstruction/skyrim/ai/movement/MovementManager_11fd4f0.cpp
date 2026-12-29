// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: written from the pinned image listing and the CrashLogger layout; which objects are made, and in which order, follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:404
// 0x11fd4f0 MovementManager::MovementManager
// Adapted bodies: MovementManager::MovementManager, from the cited line, a function without a name there (CC0-1.0)
// MovementManager: CRASHLOGGER_PDB(59818@2026.10.24); its layout has the last six pointers in this order; the first one, vectorSum, is from the listing and the cited sibling
#include "MovementManager_11fd4f0.h"

// Makes the one set of rules and empty results that all movement agents share.
MovementManager::MovementManager() :
    vectorSum(new MovementArbitrationVectorAdd),
    floatAverage(new MovementArbitrationAverageFloat),
    vectorMaxWeight(new MovementArbitrationMaxWeightPoint),
    parametersMaxWeight(new MovementArbitrationMaxWeightParameters),
    movementBlockedMessage(new MovementMessageBlocked),
    nullPlayIdleResult(new NullMovementSelectIdleResult),
    emptySolution(new BSPathingSolution)
{
}
