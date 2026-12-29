// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkpListShape_b40090.h and bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3aac0 hkpConvexVerticesShape::hkpConvexVerticesShape
// CI hash: 0xc3aac0 ??0hkpConvexVerticesShape@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpConvexVerticesShape_c3aac0.h"

// Used on an object that was loaded from a file: such an object gets its own shape type back.
hkpConvexVerticesShape::hkpConvexVerticesShape(hkFinishLoadedObjectFlag a_flag) :
    hkpConvexShape_c3aac0(a_flag)
{
    if (a_flag.finishing) {
        type = kConvexVerticesShape;
    }
}
