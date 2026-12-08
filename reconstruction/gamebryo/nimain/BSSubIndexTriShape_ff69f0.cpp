// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff69f0 BSSubIndexTriShape::BSSubIndexTriShape
// Adapted bodies: none
#include "BSSubIndexTriShape_ff69f0.h"

BSSubIndexTriShape::BSSubIndexTriShape()
{
    type = BSGeometryType::kSubIndexTriShape;
    numSegments = 0;
    unkSegCount = 0;
    segmentData = nullptr;
    unk170 = false;
    nonSegmented = false;
}
