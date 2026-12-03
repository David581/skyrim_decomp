// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorDynamicConditionalNode, CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, pChildThread: SYMBOLS(fo4-pdb)
// timerStart, timerInterval, kTimerStartDefault: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;

// Default start value of the node timer; the data it names is read from the image.
extern const float kTimerStartDefault;

class CombatBehaviorDynamicConditionalNode
{
public:
    CombatBehaviorDynamicConditionalNode(float a_timerInterval);

    CombatBehaviorThread* pChildThread;  // 00
    float                 timerStart;    // 08
    float                 timerInterval; // 0C
};
static_assert(offsetof(CombatBehaviorDynamicConditionalNode, pChildThread) == 0x00, "pChildThread offset");
static_assert(offsetof(CombatBehaviorDynamicConditionalNode, timerStart) == 0x08, "timerStart offset");
static_assert(offsetof(CombatBehaviorDynamicConditionalNode, timerInterval) == 0x0C, "timerInterval offset");
