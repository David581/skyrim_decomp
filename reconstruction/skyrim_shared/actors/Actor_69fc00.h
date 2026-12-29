// Source exposure: mixed (the pinned image listing; what the included merged header names: run-time type information, community declarations, CrashLogger PDB names, momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor and the other engine classes: from skyrim_shared/actors/Actor_689370.h, labelled there
// Actor::Function69fc00: GUESS(low); as in the merged skyrim/magic/StaggerEffect_5e2d30.h, which declares it as a callee
// ENTRY_POINT, kModIncomingStagger, kModTargetStagger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntryPoint, a_entryPoint, a_perkOwner: GUESS(low); as in the merged skyrim_shared/actors/Actor_6b0340.h, the callee takes other arguments for other entry points
// WrapAngle: GUESS(low); as in the merged unmapped/support/Obj340620.h
// a_other, a_value, a_angle, kTurnsPerRadian, magnitude, direction, offset, polarAngle, action, actionData: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/actors/Actor_689370.h"

enum class ENTRY_POINT : std::uint32_t
{
    kModIncomingStagger = 33,
    kModTargetStagger = 34
};

// Lets the perks of an actor change a value. The arguments behind the first two depend on the entry point.
void HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, Actor* a_other, float* a_value);  // callee at 0x38cff0

// Brings an angle back into one turn.
float WrapAngle(float a_angle);  // callee at 0x340620

constexpr float kTurnsPerRadian = 0.15915494f;
