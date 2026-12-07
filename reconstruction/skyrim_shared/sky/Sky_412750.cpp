// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x412750 Sky::Function412750
// Adapted bodies: none
#include "Sky_412750.h"

void Sky::Function412750(float delta)
{
    Function412df0();
    Function413a30();
    if (atmosphere) {
        atmosphere->Update(this, delta);
    }
    if (sun) {
        sun->Update(this, delta);
    }
    g_scaledSkyColor33d3e70 = skyColor[kSkyColor12] * g_skyColorScale1869de8;
}
