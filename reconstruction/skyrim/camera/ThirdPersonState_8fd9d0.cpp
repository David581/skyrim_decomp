// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fd9d0 ThirdPersonState::ResetFreeRotation_14084F830
// Adapted bodies: none
#include "ThirdPersonState_8fd9d0.h"

void ThirdPersonState::ResetFreeRotation_14084F830()
{
    UpdateRotation();

    NiQuaternion rotation;
    GetRotation(rotation);

    NiMatrix3 matrix;
    QuaternionToMatrix2fbdf0(rotation, matrix);

    translation.x = g_defaultTranslation331c458.x;
    translation.y = g_defaultTranslation331c458.y;
    translation.z = g_defaultTranslation331c458.z;
    ApplyMatrix8fd3c0(matrix);
}
