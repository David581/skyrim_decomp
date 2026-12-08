// Near miss: 3.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x749510 PlayerCharacter::Function749510
// Adapted bodies: none
#include "include/749510/PlayerCharacter_749510.h"

bool PlayerCharacter::Function749510(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason& a_reason)
{
    MagicSystem::CannotCastReason reason = MagicSystem::CannotCastReason::kOK;
    if (!a_spell || !Function76a540(a_spell, a_effect, &reason)) {
        a_reason = reason;
        return false;
    }
    a_reason = reason;
    return true;
}
