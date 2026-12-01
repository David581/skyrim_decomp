// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55cb50 DragonCameraState::ProcessWeaponDrawnChange
// CI hash: 0x55cb50 ?ProcessWeaponDrawnChange@DragonCameraState@@UEAAX_N@Z
#include "DragonCameraState_55cb50.h"

// Updates the expected camera position offset when the player draws or sheathes a weapon.
void DragonCameraState::ProcessWeaponDrawnChange(bool a_weaponDrawn)
{
    if (a_weaponDrawn) {
        NiPoint3 offset;
        offset.x = g_drawnOffsetX;
        offset.y = g_drawnOffsetY;
        offset.z = g_drawnOffsetZ;
        posOffsetExpected.x = offset.x;
        posOffsetExpected.y = offset.y;
        posOffsetExpected.z = offset.z;
    } else {
        NiPoint3 offset;
        offset.x = g_sheathedOffsetX;
        offset.y = g_sheathedOffsetY;
        offset.z = g_sheathedOffsetZ;
        posOffsetExpected.x = offset.x;
        posOffsetExpected.y = offset.y;
        posOffsetExpected.z = offset.z;
    }
}
