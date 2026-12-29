// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; community declarations).
// Code origin: written from the pinned image listing; the growing step, the table search and the storing step follow the merged units named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatBehaviorStack::Reserve, after Function55f110 in unmapped/support/FreeFunction_55f110.cpp; CombatBlackboard::SetValue, CombatBlackboardOffsets::Find and CombatBlackboardOffsets::Insert, after Blackboard_8760c0::SetValue, Table_8760c0::Find and Table_8760c0::Insert in unmapped/support/FreeFunction_8760c0.h (both of this project, CC0-1.0); AITimer, after CombatBlackboard_84a4f0.h (CC0-1.0)
// AITimer: EXE_RTTI STANDIN; declared again because the merged CombatBlackboard_84a4f0.h, which has the same view, brings another CombatBlackboard with it
// AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer::AITimer: GUESS(low)
// CombatBlackboard, CombatBlackboard::SetValue, CombatBlackboardKey: from CombatBlackboard_564360.h and the headers it includes, labelled there
#pragma once

#include "skyrim/ai/combat/CombatBlackboard_564360.h"

// Two time values.
class AITimer
{
public:
    // Both start at zero.
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");
