// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; layout and virtual order from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x746dc0 PlayerCharacter::UpdateAlpha
// Adapted bodies: none
#include "PlayerCharacter_746dc0.h"

// Runs the base update, then keeps the player's alpha from dropping below the minimum.
void PlayerCharacter::UpdateAlpha()
{
    Actor::UpdateAlpha();
    const float alpha = GetAlpha();
    SetAlpha(kMinAlpha > alpha ? kMinAlpha : alpha);
}
