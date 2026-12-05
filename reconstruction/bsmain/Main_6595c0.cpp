// Source exposure: mixed (the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6595c0 Main::Function6595c0
// Adapted bodies: none
#include "Main_6595c0.h"

void Main::Function6595c0()
{
    if (!g_skipFlag32303b3 && !suppressed) {
        g_scalerOwner3230740->Apply(g_scalerValue3275608);
        g_timerOwner21a05d0->Function645d60(g_scalerValue3275608);
        g_counterOwner31dfd70->Function642750(g_counterValue3275610);
    }
}
