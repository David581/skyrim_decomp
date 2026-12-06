// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd33360 GFxCharacter::GetParentSpriteEnvironment
// Adapted bodies: none
#include "GFxCharacter_d33360.h"

GASEnvironment* GFxCharacter::GetParentSpriteEnvironment()
{
    GFxSprite* sprite = GetParentSprite();
    if (sprite) {
        return sprite->ToASCharacter()->GetEnvironment();
    }
    return nullptr;
}
