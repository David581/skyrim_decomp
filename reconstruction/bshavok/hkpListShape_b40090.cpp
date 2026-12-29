// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb40090 hkpListShape::hkpListShape
// CI hash: 0xb40090 ??0hkpListShape@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpListShape_b40090.h"

// Used on an object that was loaded from a file: such an object gets the shape type and the collection kind of a list.
hkpListShape::hkpListShape(hkFinishLoadedObjectFlag a_flag) :
    hkpShapeCollection_b40090(a_flag)
{
    if (a_flag.finishing) {
        type = kListShape;
        collectionType = kList;
    }
}
