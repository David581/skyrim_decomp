// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a2da0 Actor::Function6a2da0
// CI hash: 0x6a2da0 ?Function6a2da0@Actor@@QEAA_NPEBUNiPoint3@@M@Z
#include "Actor_6a2da0.h"

bool Actor::Function6a2da0(const NiPoint3* point, float value)
{
    NiPoint3 other = { 0.0f, 0.0f, 0.0f };
    if (Function6a2e20(point, &other, value)) {
        NiPoint3 delta = { other.x - point->x, other.y - point->y, other.z - point->z };
        return !(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z >= g_distanceLimitSquared);
    }
    return true;
}
