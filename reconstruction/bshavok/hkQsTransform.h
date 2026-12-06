// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQsTransform, translation, rotation, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// A translation, a rotation quaternion and a scale.
#pragma once

#include <cstdint>
#include "hkVector4.h"

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
static_assert(sizeof(hkQsTransform) == 0x30, "hkQsTransform size");
