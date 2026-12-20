// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd48b70 BSScaleformMovieLoadTask_d48b70::Functiond48b70
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_d48b70.h"

// Returns a pointer to the nested state bag at offset 0x10 of movieDef, or null if absent.
StateBagd48b70* BSScaleformMovieLoadTask_d48b70::Functiond48b70() const
{
    return movieDef ? &movieDef->stateBag : nullptr;
}
