// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd5d210 GFxSprite::Functiond5d210
// Adapted bodies: none
#include "GFxSprite_d5d210.h"

// Runs the sprite's own step with its switch on, then forwards the arguments to the helper.
void GFxSprite::Functiond5d210(std::uint32_t code, ArgumentAd5d210* first, ArgumentBd5d210* second)
{
    Functiond5b600(true);
    unk320->Functione072d0(code, first, second);
}
