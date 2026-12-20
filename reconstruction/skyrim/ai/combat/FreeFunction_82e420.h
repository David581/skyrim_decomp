// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function82e420, a_controller, kBlockScoreScale: GUESS(low); three combat functions call it directly; its body is the score of the merged CombatInventoryItemTorch::CalculateScore (0x82e360)
// CombatActorLock, CombatActorRef, CombatController, Actor, ActorValue::kBlock, ActorValueOwner::GetActorValue: from the shared header CombatActorRef.h, labelled there
#pragma once

#include "CombatActorRef.h"

// Scales a percentage-like value to a fraction.
constexpr float kBlockScoreScale = 0.01f;

float Function82e420(CombatController* a_controller);
