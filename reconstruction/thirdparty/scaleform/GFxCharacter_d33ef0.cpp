// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd33ef0 GFxCharacter::GetMovieRoot
// Adapted bodies: none
#include "GFxCharacter_d33ef0.h"

// Asks the parent for the root; a character without a parent has none.
GFxMovieRoot* GFxCharacter::GetMovieRoot()
{
    if (parent) {
        return parent->GetMovieRoot();
    }
    return nullptr;
}
