// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackRotation24, a_rotation, a_packed, g_absMask: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

extern const __m128 g_absMask;  // data at 0x17f3db0

// Packs a unit quaternion into three bytes by omitting the largest-magnitude lane.
void PackRotation24(const hkVector4& a_rotation, std::uint8_t* a_packed);  // compared: 0xc52cb0
