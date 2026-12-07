// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd60e70 GFxSprite::Functiond60e70
// Adapted bodies: none
#include "GFxSprite_d60e70.h"

std::uint32_t GFxSprite::Functiond60e70(GFxSprite* start)
{
    for (GFxSprite* clip = start; clip != nullptr; clip = clip->parentClip) {
        GFxSprite* sprite = clip->spriteView.Functiond14840();
        if (sprite && sprite->unk310) {
            return sprite->unk310->value24;
        }
    }
    return 0;
}
