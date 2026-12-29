// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10aeef0 CreateConvexShape_10aeef0
// CI hash: 0x10aeef0 ?CreateConvexShape_10aeef0@@YAPEAVbhkConvexVerticesShape_10af440@@AEBU?$hkArray@UhkVector4@@@@@Z
// Adapted bodies: none
// cinfo, shape: GUESS(low)
#include "FreeFunction_10aeef0.h"

// Makes the shape wrapper for the convex hull of the points; without points there is none.
bhkConvexVerticesShape_10af440* CreateConvexShape_10aeef0(const hkArray<hkVector4>& a_points)
{
    AutoMemContext                  context(kShapeMemoryContext);
    bhkConvexVerticesShape_10af440* shape = nullptr;
    bhkConvexVerticesShapeCinfo     cinfo;
    cinfo.radius = defaultRadius;
    if (a_points._size != 0) {
        ExtractHull(a_points, cinfo.unk18, cinfo.unk08);
        shape = new bhkConvexVerticesShape_10af440(&cinfo);
    }
    return shape;
}
