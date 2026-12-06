// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd64600 GFxSprite::SetChildMaskEE
// Adapted bodies: none
#include "GFxSprite_d64600.h"

void GFxSprite::SetChildMaskEE(std::uint32_t mask)
{
    const std::size_t count = childCount;
    for (std::size_t index = 0; index < count; ++index) {
        GFxSprite* sprite = children[index]->ToSprite();
        if (sprite) {
            sprite->maskEE = static_cast<std::uint16_t>(mask);
            sprite->SetChildMaskEE(mask);
        }
    }
}
