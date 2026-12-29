// Source exposure: mixed (the pinned image listing; the image's run-time type information; skyrim/ai/combat/CombatBehaviorBlock_880320.h and skyrim/ai/combat/Setting.h, labelled there; through them, the other sources named there).
// Code origin: declarations only, written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CombatBehaviorBlock, Enter, blockTimer, bashTimer, checkDistanceTimer: from skyrim/ai/combat/CombatBehaviorBlock_880320.h, labelled there
// fCombatAnticipateTime, fCombatBlockMaxTargetRetreatVelocity, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
// IsWieldingMeleeOrUnarmed, CalculateRelativeVelocity, CalculateBlockStartDistance, CalculateBlockTime, a_actor, a_position, a_target: GUESS(low)
#pragma once

#include "CombatBehaviorBlock_880320.h"
#include "Setting.h"

// Whether an actor fights with a melee weapon or with bare hands.
bool IsWieldingMeleeOrUnarmed(Actor* a_actor);  // callee at 0x868df0

// How fast an actor moves toward a place; below zero when it moves away.
float CalculateRelativeVelocity(const Actor* a_actor, const NiPoint3& a_position);  // callee at 0x86aa70

// The distance from a target within which an actor raises its guard.
float CalculateBlockStartDistance(Actor* a_actor, Actor* a_target);  // callee at 0x8f29c0

// How long an actor holds its guard up.
float CalculateBlockTime(Actor* a_actor);  // callee at 0x8f2ae0
