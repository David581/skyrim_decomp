// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger declarations through CombatTargetReservation_85afe0.h).
// Code origin: declarations as in skyrim/ai/combat/CombatTargetReservation_85afe0.h with the output argument used here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetReservation, CombatTargetLocationAngle, CombatTargetLocation, CombatTargetArc, Actor, BSPointerHandle, BSScrapArray, ReleaseArc, kPi, kTwoPi: from CombatTargetReservation_85afe0.h, labelled there
// FindFreeArc, reservation, a_actor, a_angle, a_range, a_arcs, ReleaseActor, WrapAngle, angle, arcs: GUESS(low)
#pragma once

#include "skyrim/ai/combat/CombatTargetReservation_85afe0.h"

bool FindFreeArc(const CombatTargetReservation* reservation, BSPointerHandle<Actor> a_actor, float a_angle, CombatTargetLocationAngle& a_range);
