// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdQuatcb1670, UnpackFourQuats48cb1670, g_half19ba490, g_three19ba4a0, g_one19ba680, g_signMask1864da0, g_intOne1820e40, g_intTwo1b5c130, g_intThree1b5c140: GUESS(low) STANDIN
// m_quad: GUESS(low) STANDIN
// a_q0, a_q1, a_q2, a_q3, a_in: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 g_half19ba490;          // data at 0x19ba490
extern const __m128 g_three19ba4a0;         // data at 0x19ba4a0
extern const __m128 g_one19ba680;           // data at 0x19ba680
extern const __m128 g_signMask1864da0;      // data at 0x1864da0
extern const __m128i g_intOne1820e40;       // data at 0x1820e40
extern const __m128i g_intTwo1b5c130;       // data at 0x1b5c130
extern const __m128i g_intThree1b5c140;     // data at 0x1b5c140

struct SimdQuatcb1670
{
    __m128 m_quad;
};
static_assert(sizeof(SimdQuatcb1670) == 0x10, "SimdQuatcb1670 size");

// Unpack four 48-bit three-component compressed quaternions (24 bytes) into unit quaternions.
void UnpackFourQuats48cb1670(
    SimdQuatcb1670* a_q0,
    SimdQuatcb1670* a_q1,
    SimdQuatcb1670* a_q2,
    SimdQuatcb1670* a_q3,
    const std::uint16_t* a_in);
