// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the included header, CrashLogger PDB names and community declarations).
// Code origin: original; resembles merged 0xab53d0 (bshavok/hkSimpleLocalFrame_ab53d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb418f0 hkpConvexTransformShape::SetTransform
// CI hash: 0xb418f0 ?SetTransform@hkpConvexTransformShape@@QEAAXAEBUhkSimpleLocalFrameRows@@@Z
// Adapted bodies: none
#include "hkpConvexTransformShape_b418f0.h"

// Stores the four rows of the child shape's transform.
void hkpConvexTransformShape::SetTransform(const hkSimpleLocalFrameRows& a_transform)
{
    transform = a_transform;
}
