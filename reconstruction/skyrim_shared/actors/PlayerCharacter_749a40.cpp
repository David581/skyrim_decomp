// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x749a40 PlayerCharacter::Function749a40
// CI hash: 0x749a40 ?Function749a40@PlayerCharacter@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCharacter_749a40.h"

// Runs the base Actor::Func280 update and tail-calls into PlayerSkills.
void PlayerCharacter::Function749a40() {
    Actor::Func280();
    skills->Function78e940();
}
