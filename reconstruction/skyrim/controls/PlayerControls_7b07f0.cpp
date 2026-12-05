// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b07f0 PlayerControls::Function7b07f0
// Adapted bodies: none
#include "PlayerControls_7b07f0.h"

#include <cmath>

void PlayerControls::Function7b07f0()
{
    if (data.moveInputVec != g_neutralInput331c658) {
        g_playerCharacter3230778->currentProcess->Function7233f0(std::atan2(data.moveInputVec.x, data.moveInputVec.y));
    }
}
