// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatState_855b90: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatState, whose merged header stops at confidenceLevel
// ResetConfidence, UpdateTimers855c70, unk00, unk6C, confidenceLevel, unk6E, controller, unkA0, unkA1, kConfidence: GUESS(low); confidenceLevel is the name of the merged unit CombatState_856a80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatActorRef.h"

// The actor value that holds an actor's confidence.
static constexpr ActorValue kConfidence = static_cast<ActorValue>(1);

// The state one combat controller keeps.
class CombatState_855b90
{
public:
    // Takes the confidence from the attacker again.
    void ResetConfidence();  // compared: 0x855b90

    void UpdateTimers855c70();  // callee at 0x855c70, declared only

    std::uint8_t      unk00[0x6C];      // 00
    std::int8_t       unk6C;            // 6C
    std::int8_t       confidenceLevel;  // 6D
    std::uint8_t      unk6E[0x2A];      // 6E
    CombatController* controller;       // 98
    bool              unkA0;            // A0
    std::uint8_t      unkA1[0x1F];      // A1
};
static_assert(offsetof(CombatState_855b90, confidenceLevel) == 0x6D, "CombatState::confidenceLevel offset");
static_assert(offsetof(CombatState_855b90, controller) == 0x98, "CombatState::controller offset");
static_assert(sizeof(CombatState_855b90) == 0xC0, "CombatState size");
