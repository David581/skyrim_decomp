// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; prototype from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7494c0 PlayerCharacter::CheckCast
// Adapted bodies: none
#include "PlayerCharacter_7494c0.h"

// The effect parameter is not consulted here.
bool PlayerCharacter::CheckCast(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason& a_reason)
{
    return Function6d66f0() && Function76a540(a_spell, 0, &a_reason);
}
