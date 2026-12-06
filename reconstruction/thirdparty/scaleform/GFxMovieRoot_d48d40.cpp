// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd48d40 GFxMovieRoot::GetStats
// Adapted bodies: none
#include "GFxMovieRoot_d48d40.h"

void GFxMovieRoot::GetStats(GStatBag* bag, bool reset)
{
    if (advanceStats) {
        advanceStats->GetStats(bag, reset);
    }
    if (displayStats) {
        displayStats->GetStats(bag, reset);
    }
}
