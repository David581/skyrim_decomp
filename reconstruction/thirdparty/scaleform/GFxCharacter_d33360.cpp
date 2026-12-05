// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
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
