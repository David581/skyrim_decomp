// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; the constructor arguments follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe8640 BSOcclusionPlane::BSOcclusionPlane
// CI hash: 0xfe8640 ??0BSOcclusionPlane@@QEAA@AEBUNiPoint3@@AEBUNiPoint2@@AEBUNiMatrix3@@@Z
// Adapted bodies: BSOcclusionPlane::BSOcclusionPlane from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_9_f4.cpp (CC0-1.0).
#include "BSOcclusionPlane_fe8640.h"

// Builds a two-sided plane with the given center, half extents and orientation that is linked to no other plane.
BSOcclusionPlane::BSOcclusionPlane(const NiPoint3& a_translation, const NiPoint2& a_size,
    const NiMatrix3& a_rotation)
    : BSOcclusionShape(a_translation, a_rotation)
    , size(a_size)
{
    twoSided = true;
    visibilityState = 0;
    for (int i = 0; i < 4; ++i) {
        linkedPlanes[i] = nullptr;
    }
}
