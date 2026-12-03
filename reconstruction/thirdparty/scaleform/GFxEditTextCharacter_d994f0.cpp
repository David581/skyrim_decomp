// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd994f0 GFxEditTextCharacter::Functiond994f0
// Adapted bodies: none
#include "GFxEditTextCharacter_d994f0.h"

void GFxEditTextCharacter::Functiond994f0()
{
    GFxMovieRoot* root = GetMovieRoot();
    if (root) {
        root->flags25E0 |= 0x400;
    }
}
