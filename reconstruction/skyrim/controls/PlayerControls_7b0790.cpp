// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7b0790 PlayerControls::Function7b0790
// Adapted bodies: none
#include "PlayerControls_7b0790.h"

void PlayerControls::Function7b0790()
{
    float turn = 0.0f;
    if (!g_playerCamera31a5478->Function8f8ff0()) {
        turn = data.lookInputVec.x * kPi;
    }
    g_playerCharacter3230778->currentProcess->Function7234b0(turn);
}
