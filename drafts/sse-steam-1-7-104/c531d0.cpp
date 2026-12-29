// Near miss: 97.93% | register-schedule
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// 0xc531d0 PackRotation48
// CI hash: 0xc531d0 ?PackRotation48@@YAXAEBUhkVector4@@PEAG@Z
// Adapted bodies: none.
#include "include/c531d0/FreeFunction_c531d0.h"
#include <cmath>

void PackRotation48(const hkVector4& a_rotation, std::uint16_t* a_packed)
{
    static const float s_scale = static_cast<float>(16383.0 * std::sqrt(2.0));

    // Clears the sign bit of all four lanes at once.
    const __m128 absVec = _mm_and_ps(a_rotation.quad, g_absMask);
    const float* absLanes = absVec.m128_f32;
    const float* lanes = a_rotation.quad.m128_f32;

    std::int16_t best = 0;
    if (absLanes[1] > absLanes[0]) {
        best = 1;
    }
    if (absLanes[2] > absLanes[best]) {
        best = 2;
    }
    if (absLanes[3] > absLanes[best]) {
        best = 3;
    }

    int idx = 0;
    idx += (idx == best);
    const std::int16_t c0 = static_cast<std::int16_t>(static_cast<int>(lanes[idx++] * s_scale) + 0x3FFF);
    idx += (idx == best);
    const std::int16_t c1 = static_cast<std::int16_t>(static_cast<int>(lanes[idx++] * s_scale) + 0x3FFF);
    idx += (idx == best);
    const std::int16_t c2 = static_cast<std::int16_t>(static_cast<int>(lanes[idx] * s_scale) + 0x3FFF);

    a_packed[0] = static_cast<std::uint16_t>((static_cast<std::uint16_t>(best) << 15) | static_cast<std::uint16_t>(c0));
    a_packed[1] = static_cast<std::uint16_t>((((best >> 1) & 1) << 15) | static_cast<std::uint16_t>(c1));
    const std::uint16_t sign = lanes[best] < 0.0f ? 1u : 0u;
    a_packed[2] = static_cast<std::uint16_t>((sign << 15) | static_cast<std::uint16_t>(c2));
}
