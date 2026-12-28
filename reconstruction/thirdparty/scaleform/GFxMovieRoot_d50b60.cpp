// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd50b60 Entryd50b60::Release
// Adapted bodies: none
#include "GFxMovieRoot_d50b60.h"

// Empties the array and clears the active flag.
void Entryd50b60::Release()
{
    if (flags & 1) {
        array.Resize(0);
        flags = 0;
    }
}
