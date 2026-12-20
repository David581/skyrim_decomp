// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1183550 BSScaleformMovieLoadTask_1183550::Function1183550
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1183550.h"

// Sets bit 6 of the nested document flags byte when mode is 1, and clears it otherwise.
void BSScaleformMovieLoadTask_1183550::Function1183550(std::uint32_t mode)
{
    if (mode == 1) {
        doc->SetFlag();
    } else {
        doc->ClearFlag();
    }
}
