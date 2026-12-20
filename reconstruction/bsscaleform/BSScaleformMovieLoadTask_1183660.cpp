// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1183660 BSScaleformMovieLoadTask_1183660::SetField78
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1183660.h"

// Stores a 32-bit value from the source reference into the field at offset 0x78.
void BSScaleformMovieLoadTask_1183660::SetField78(const std::uint32_t& value)
{
    field78 = value;
}
