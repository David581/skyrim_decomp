// Source exposure: mixed (the pinned image listing; the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xedf120 InverseRotatePoints_edf120
// CI hash: 0xedf120 ?InverseRotatePoints_edf120@@YAXAEBUNiMatrix3@@IPEBUNiPoint3@@PEAU2@@Z
// Labels: in the unit's header.
// Adapted bodies: none
#include "FreeFunction_edf120.h"

// Turns every point of in back; the results go to out.
void InverseRotatePoints_edf120(const NiMatrix3& rotation, unsigned int pointCount, const NiPoint3* in, NiPoint3* out)
{
    for (unsigned int i = 0; i < pointCount; ++i) {
        out[i].x = rotation.entry[0][0] * in[i].x + rotation.entry[1][0] * in[i].y + rotation.entry[2][0] * in[i].z;
        out[i].y = rotation.entry[0][1] * in[i].x + rotation.entry[1][1] * in[i].y + rotation.entry[2][1] * in[i].z;
        out[i].z = rotation.entry[0][2] * in[i].x + rotation.entry[1][2] * in[i].y + rotation.entry[2][2] * in[i].z;
    }
}
