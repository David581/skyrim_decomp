// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4c53490, m_quad, UnpackRotation24c53490, a_packed, a_rotation: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct SimdVec4c53490
{
    __m128 m_quad;
};
static_assert(sizeof(SimdVec4c53490) == 0x10, "SimdVec4c53490 size");

// Unpack a three-byte 7-bit-per-lane compressed unit quaternion.
void UnpackRotation24c53490(const std::uint8_t* a_packed, SimdVec4c53490& a_rotation);
