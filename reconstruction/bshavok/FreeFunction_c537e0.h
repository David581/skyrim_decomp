// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnpackRotation40, a_packed, a_rotation: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

// Unpacks a five-byte 12-bit-per-lane compressed unit quaternion.
void UnpackRotation40(const std::uint8_t* a_packed, hkVector4& a_rotation);  // compared: 0xc537e0
