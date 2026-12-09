// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Four floats, 16-byte aligned.
#pragma once

#include <cstdint>

struct hkVector4
{
    alignas(16) float quad[4];  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");
