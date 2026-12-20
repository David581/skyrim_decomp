// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1183810 BSScaleformMovieLoadTask_1183810::SetBlock40
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1183810.h"

// Copies the 32-byte block into the member at offset 0x40.
void BSScaleformMovieLoadTask_1183810::SetBlock40(const Block32_1183810& value)
{
    block40 = value;
}
