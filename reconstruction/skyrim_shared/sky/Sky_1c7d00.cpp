// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c7d00 Sky::GetSingleton
// Adapted bodies: none
#include "Sky_1c7d00.h"

Sky* Sky::GetSingleton()
{
    if (!g_sky31e0d80) {
        AutoMemContext context(0x5D);
        g_sky31e0d80 = new Sky();
    }
    return g_sky31e0d80;
}
