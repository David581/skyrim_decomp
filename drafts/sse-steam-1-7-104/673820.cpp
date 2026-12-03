// Near miss: 80.0% | inline-set
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x673820 Actor::GetHeading_1405D0740
// Adapted bodies: none
#include "include/673820/Actor_673820.h"

float Actor::GetHeading_1405D0740(bool a_ignoreRaceSettings) const
{
    float heading = angle.z;
    if (!a_ignoreRaceSettings && race && TestBit(race->flags, 9)) {
        heading += angle.y;
        while (!(heading >= 0.0f)) {
            heading += g_twoPi;
        }
        while (heading > g_twoPi) {
            heading += g_negativeTwoPi;
        }
    }
    return heading;
}
