// Near miss: 65.25% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// 0xc53490 UnpackRotation24c53490
// CI hash: 0xc53490 ?UnpackRotation24c53490@@YAXPEBEAEAUSimdVec4c53490@@@Z
// Adapted bodies: none.
// s_scale, b0, b1, c0, c1, c2, best, lanes, idx, rem: GUESS(low)
#include "include/c53490/FreeFunction_c53490.h"

#include <cmath>

void UnpackRotation24c53490(const std::uint8_t* a_packed, SimdVec4c53490& a_rotation)
{
    static const float s_scale = static_cast<float>(std::sqrt(0.5) / 63.0);

    const std::uint8_t b0 = a_packed[0];
    const std::uint8_t b1 = a_packed[1];
    const std::uint8_t c0 = b0 & 0x7F;
    const std::uint8_t c1 = b1 & 0x7F;
    const std::uint8_t c2 = a_packed[2] & 0x7F;
    const unsigned int best = ((static_cast<unsigned int>(b1) & 0x80u) | (static_cast<unsigned int>(b0) >> 1)) >> 6;

    a_rotation.m_quad = _mm_setzero_ps();
    float* lanes = reinterpret_cast<float*>(&a_rotation.m_quad);

    int idx = (best == 0) ? 1 : 0;
    lanes[idx++] = static_cast<float>(c0 - 0x3F) * s_scale;
    idx += (idx == static_cast<int>(best));
    lanes[idx++] = static_cast<float>(c1 - 0x3F) * s_scale;
    idx += (idx == static_cast<int>(best));
    lanes[idx] = static_cast<float>(c2 - 0x3F) * s_scale;

    const float rem = 1.0f - lanes[0] * lanes[0] - lanes[1] * lanes[1] - lanes[2] * lanes[2] - lanes[3] * lanes[3];
    lanes[best] = std::sqrt(rem);
    if ((a_packed[2] & 0x80) != 0) {
        lanes[best] = -lanes[best];
    }
}
