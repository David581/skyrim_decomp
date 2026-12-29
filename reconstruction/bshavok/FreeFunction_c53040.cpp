// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// Update 1: Havok code, in the Havok animation rotation-codec table beside bshavok/FreeFunction_c52c40.cpp and bshavok/FreeFunction_c53610.cpp (docs/authorizations.md); 19.00.23918 tried, omits the guarded local-static init in fast floating-point mode and lays it out behind the function with a sqrt call in precise mode
// 0xc53040 PackRotation40
// CI hash: 0xc53040 ?PackRotation40@@YAXAEBUhkVector4@@PEAE@Z
// Adapted bodies: none.
// PackRotation40, a_rotation, a_packed, s_scale, absVec, absLanes, lanes, best, parts, idx, sign: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there

#include "FreeFunction_c53040.h"

#include <cmath>

// Quantizes the three smaller quaternion lanes to 12 bits each and packs the omitted index and sign in the last byte.
void PackRotation40(const hkVector4& a_rotation, std::uint8_t* a_packed)
{
    static const float s_scale = static_cast<float>(2047.0 * std::sqrt(2.0));

    // Clears the sign bit of all four lanes at once.
    const __m128 absVec = _mm_and_ps(a_rotation.quad, g_absMask);
    const float* absLanes = absVec.m128_f32;
    const float* lanes = a_rotation.quad.m128_f32;

    int best = 0;
    if (absLanes[1] > absLanes[0]) {
        best = 1;
    }
    if (absLanes[2] > absLanes[best]) {
        best = 2;
    }
    if (absLanes[3] > absLanes[best]) {
        best = 3;
    }

    std::int16_t parts[3];
    int idx = (best == 0) ? 1 : 0;
    parts[0] = static_cast<std::int16_t>(static_cast<int>(lanes[idx++] * s_scale) + 0x7FF);
    idx += (idx == best);
    parts[1] = static_cast<std::int16_t>(static_cast<int>(lanes[idx++] * s_scale) + 0x7FF);
    idx += (idx == best);
    parts[2] = static_cast<std::int16_t>(static_cast<int>(lanes[idx] * s_scale) + 0x7FF);

    a_packed[0] = static_cast<std::uint8_t>(parts[0]);
    a_packed[1] = static_cast<std::uint8_t>((parts[0] >> 8) | (parts[1] << 4));
    a_packed[2] = static_cast<std::uint8_t>(parts[1] >> 4);
    a_packed[3] = static_cast<std::uint8_t>(parts[2]);
    const std::uint8_t sign = lanes[best] < 0.0f ? 1 : 0;
    a_packed[4] = static_cast<std::uint8_t>((parts[2] >> 8) | (((sign << 2) | best) << 4));
}
