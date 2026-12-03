// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd66be0 GFxSprite::Functiond66be0
// Adapted bodies: none
#include "GFxSprite_d66be0.h"

void GFxSprite::Functiond66be0(std::uint32_t a_value24, std::uint32_t a_value20)
{
    if (unk310) {
        unk310->value24 = a_value24;
        unk310->value20 = unk310->flag28 ? 0 : a_value20;
    }
}
