// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnpackRotation48, a_packed, a_rotation: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"



void UnpackRotation48(const std::uint16_t* a_packed, hkVector4& a_rotation);  // compared: 0xc53990
