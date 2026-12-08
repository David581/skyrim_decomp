// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x404f90 NiAVObject::Function404f90
// Adapted bodies: none
#include "NiAVObject_404f90.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;
}

void NiAVObject::Function404f90(const NiPoint3& a_velocity)
{
    HavokVector404f90 scaled;
    scaled.x = a_velocity.x * kHavokScale;
    scaled.y = a_velocity.y * kHavokScale;
    scaled.z = a_velocity.z * kHavokScale;
    scaled.w = 0.0f;
    Function0403ea0(scaled);
}
