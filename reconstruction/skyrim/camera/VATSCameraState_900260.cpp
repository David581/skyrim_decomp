// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x900260 VATSCameraState::GetTranslation
// Adapted bodies: none
#include "VATSCameraState_900260.h"

void VATSCameraState::GetTranslation(NiPoint3& a_out) const
{
    a_out.x = VATSTranslation.x;
    a_out.y = VATSTranslation.y;
    a_out.z = VATSTranslation.z;
}
