// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::Function6a2da0 Actor::Function6a2e20 NiPoint3 g_distanceLimitSquared: GUESS(low)
#pragma once
struct NiPoint3
{
    float x;
    float y;
    float z;
};

extern float g_distanceLimitSquared;

class Actor
{
public:
    bool Function6a2da0(const NiPoint3* point, float value);
    void* Function6a2e20(const NiPoint3* point, NiPoint3* result, float value);
};
