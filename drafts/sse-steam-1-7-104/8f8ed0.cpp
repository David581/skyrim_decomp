// Near miss: 76.6% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f8ed0 PlayerCamera::Function8f8ed0
// Adapted bodies: none
#include "include/8f8ed0/PlayerCamera_8f8ed0.h"

// Tells whether the camera state is of a late kind (nine or above).
static bool IsLateKind(const CameraStateStand* state)
{
    return state && state->kind >= 9;
}

void PlayerCamera::Function8f8ed0()
{
    if (IsLateKind(unk28)) {
        return;
    }
    if (!Query7ae030(g_cameraGate31a5698)) {
        return;
    }
    CameraModeStand* mode = unk100;
    Apply8fc920(mode, true, 0);
    Select557f90(mode);
}
