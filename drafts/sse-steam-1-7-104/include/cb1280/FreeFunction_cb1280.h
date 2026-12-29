// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdQuatcb1280, PackFourQuats48cb1280, g_absMask17f3db0, g_zero19ba670, g_one19ba680: GUESS(low) STANDIN
// m_quad, m_floats: GUESS(low) STANDIN
// a_out, a_q0, a_q1, a_q2, a_q3: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 g_absMask17f3db0;  // data at 0x17f3db0
extern const __m128 g_zero19ba670;     // data at 0x19ba670
extern const __m128 g_one19ba680;      // data at 0x19ba680

union SimdQuatcb1280
{
    __m128 m_quad;
    float m_floats[4];
};
static_assert(sizeof(SimdQuatcb1280) == 0x10, "SimdQuatcb1280 size");

// Pack four unit quaternions into 48-bit three-component compressed form (24 bytes total).
void PackFourQuats48cb1280(
    std::uint16_t* a_out,
    const SimdQuatcb1280* a_q0,
    const SimdQuatcb1280* a_q1,
    const SimdQuatcb1280* a_q2,
    const SimdQuatcb1280* a_q3);
