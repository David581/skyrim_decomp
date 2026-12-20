// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1182f00 BSScaleformMovieLoadTask_1182f00::GetFlag1C6Bit3
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1182f00.h"

// Returns whether bit 3 of the target object's flags byte at offset 0x1C6 is set.
bool BSScaleformMovieLoadTask_1182f00::GetFlag1C6Bit3() const
{
    return (target18->flags1C6 & 0x08) != 0;
}
