// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f60c0 FreeCameraState::SetRotationFromMatrix
// Adapted bodies: none
#include "FreeCameraState_8f60c0.h"

void FreeCameraState::SetRotationFromMatrix(Orientation8f60c0* a_source)
{
    NiMatrix3 matrix;
    float unused;
    ToMatrix8f60c0(a_source, &matrix);
    matrix.ToEulerAngles8f60c0(rotation.y, rotation.x, unused);
}
