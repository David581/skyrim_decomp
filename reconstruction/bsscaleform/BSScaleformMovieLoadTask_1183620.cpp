// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1183620 BSScaleformMovieLoadTask_1183620::SetField7C
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1183620.h"

// Stores a 32-bit value from the source reference into the field at offset 0x7C.
void BSScaleformMovieLoadTask_1183620::SetField7C(const std::uint32_t& value)
{
    field7C = value;
}
