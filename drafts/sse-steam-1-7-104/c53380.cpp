// Near miss: 33.08% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc53380 UnpackRotation16c53380
// CI hash: 0xc53380 ?UnpackRotation16c53380@@YAXPEBEAEAUSimdVec4c53380@@@Z
// Adapted bodies: none.
// kInvSeven, b0, b1, parts, lanes: GUESS(low)
#include "include/c53380/FreeFunction_c53380.h"

void UnpackRotation16c53380(const std::uint8_t* a_packed, SimdVec4c53380& a_rotation)
{
    constexpr float kInvSeven = 1.0f / 7.0f;
    const std::uint8_t b0 = a_packed[0];
    const std::uint8_t b1 = a_packed[1];
    a_rotation.m_quad = _mm_setzero_ps();
    std::uint8_t parts[4];
    parts[0] = static_cast<std::uint8_t>(b0 & 0x0F);
    parts[1] = static_cast<std::uint8_t>(b0 >> 4);
    parts[2] = static_cast<std::uint8_t>(b1 & 0x0F);
    parts[3] = static_cast<std::uint8_t>(b1 >> 4);
    float* lanes = reinterpret_cast<float*>(&a_rotation.m_quad);
    lanes[0] = static_cast<float>(static_cast<int>(parts[0]) - 7) * kInvSeven;
    lanes[1] = static_cast<float>(static_cast<int>(parts[1]) - 7) * kInvSeven;
    lanes[2] = static_cast<float>(static_cast<int>(parts[2]) - 7) * kInvSeven;
    lanes[3] = static_cast<float>(static_cast<int>(parts[3]) - 7) * kInvSeven;
    a_rotation.m_quad = NormalizeQuat4(a_rotation.m_quad);
}
