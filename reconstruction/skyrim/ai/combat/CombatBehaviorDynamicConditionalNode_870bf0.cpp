// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x870bf0 CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode
// CI hash: 0x870bf0 ??0CombatBehaviorDynamicConditionalNode@@QEAA@M@Z
// Adapted bodies: none
#include "CombatBehaviorDynamicConditionalNode_870bf0.h"

// Constructor: clears the child thread pointer, sets the timer start from the default
// and stores the interval passed in.
CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode(float a_timerInterval)
{
    pChildThread = nullptr;
    timerStart = kTimerStartDefault;
    timerInterval = a_timerInterval;
}
