// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1184550 BSScaleformMovieLoadTask_1184550::Function1184550
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1184550.h"

// Sets or clears bit 2 of the flags byte on the nested document object.
void BSScaleformMovieLoadTask_1184550::Function1184550(bool enable)
{
    if (enable) {
        doc->SetFlag();
    } else {
        doc->ClearFlag();
    }
}
