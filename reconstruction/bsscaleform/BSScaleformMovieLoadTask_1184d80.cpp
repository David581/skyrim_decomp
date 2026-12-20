// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1184d80 BSScaleformMovieLoadTask_1184d80::Function1184d80
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1184d80.h"

// Encodes the vertical alignment mode into bits 2..3 of alignFlags and marks the document dirty.
void BSScaleformMovieLoadTask_1184d80::Function1184d80(std::uint32_t mode)
{
    std::uint8_t bits;
    switch (mode) {
    case 1:
        bits = 0x0cu;
        break;
    case 2:
        bits = 0x08u;
        break;
    default:
        bits = 0x04u;
        break;
    }
    TextDoc1184d80* target = doc;
    target->alignFlags &= static_cast<std::uint8_t>(~0x0cu);
    target->alignFlags |= bits;
    target->dirtyFlags |= 0x01u;
}
