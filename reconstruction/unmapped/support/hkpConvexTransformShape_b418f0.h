// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the included header, CrashLogger PDB names and community declarations).
// Code origin: original; resembles merged 0xab53d0 (bshavok/hkSimpleLocalFrame_ab53d0.cpp), which copies the same block type to another offset.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShape: EXE_RTTI; the owner is a guess: the function lies between that class's constructor and its virtual functions, and the constructor fills the same 0x40 bytes at 0x40
// SetTransform, a_transform, transform: GUESS(low)
#pragma once

#include <cstddef>

#include "bshavok/hkSimpleLocalFrame_ab53d0.h"
#include "unmapped/support/hkpConvexTransformShapeBase_b37890.h"

class hkpConvexTransformShape : public hkpConvexTransformShapeBase
{
public:
    void SetTransform(const hkSimpleLocalFrameRows& a_transform);  // compared: 0xb418f0

    hkSimpleLocalFrameRows transform;  // 40
};
static_assert(offsetof(hkpConvexTransformShape, transform) == 0x40, "hkpConvexTransformShape::transform offset");
