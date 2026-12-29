// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; through CombatBehaviorTreeNodeObjectBase_879640.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original; the instance shares the node templates of the 0x879640 unit
// SPDX-License-Identifier: GPL-3.0-only
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorFlyingAttack: EXE_RTTI; the template argument of the node class whose table holds this function, declared in CombatBehaviorSavedData.h
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h"

// Exit takes the behavior off the thread's stack, so its size is part of the function.
static_assert(sizeof(CombatBehaviorFlyingAttack) == 0x30, "CombatBehaviorFlyingAttack size");
