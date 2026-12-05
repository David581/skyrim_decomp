// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x217dd0 BipedAnim::RefreshAllParts
// Adapted bodies: none
#include "BipedAnim_217dd0.h"

void BipedAnim::RefreshAllParts()
{
    for (std::int32_t slot = 0; slot < kBipedSlotCount; ++slot) {
        if (!g_bipedRefreshBlocked31df320) {
            RefreshPart(objects[slot], true, nullptr);
        }
    }
}
