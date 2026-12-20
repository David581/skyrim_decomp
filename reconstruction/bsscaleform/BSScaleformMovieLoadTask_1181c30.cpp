// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1181c30 BSScaleformMovieLoadTask_1181c30::Function1181c30
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1181c30.h"

// Returns bit 6 of the flags byte on the nested object at offset 0x18.
std::uint32_t BSScaleformMovieLoadTask_1181c30::Function1181c30() const
{
    return (doc->flags >> 6) & 1u;
}
