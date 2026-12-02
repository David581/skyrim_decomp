// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe5e90 BSOcclusionBox::BSOcclusionBox
// CI hash: 0xfe5e90 ??0BSOcclusionBox@@QEAA@AEBUNiPoint3@@0AEBUNiMatrix3@@@Z
#include "BSOcclusionBox_fe5e90.h"

// Constructs an occlusion box with the given center, half-extents, and orientation.
BSOcclusionBox::BSOcclusionBox(const NiPoint3& a_translation, const NiPoint3& a_size,
    const NiMatrix3& a_rotation)
    : BSOcclusionShape(a_translation, a_rotation)
    , size(a_size)
{
    visibilityState = 0;
    boundShape = nullptr;
    silhouetteCount = 0;
    for (int i = 0; i < 6; ++i) {
        facePlaneSlots[i] = -1;
    }
}
