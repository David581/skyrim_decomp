// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1182e10 BSScaleformMovieLoadTask_1182e10::Function1182e10
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1182e10.h"

// Maps the 2-bit alignment field at offset 0x1c4 of the nested document to a vertical alignment code.
std::uint32_t BSScaleformMovieLoadTask_1182e10::Function1182e10() const
{
    switch ((doc->alignFlags >> 2) & 0x3u) {
    case 3:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}
