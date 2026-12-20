// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1182ee0 BSScaleformMovieLoadTask_1182ee0::GetFlag1C6Bit2
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1182ee0.h"

// Returns whether bit 2 of the target object's flags byte at offset 0x1C6 is set.
bool BSScaleformMovieLoadTask_1182ee0::GetFlag1C6Bit2() const
{
    return (target18->flags1C6 & 0x04) != 0;
}
