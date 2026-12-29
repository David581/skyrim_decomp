// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10af070 CreateConvexShape_10af070
// CI hash: 0x10af070 ?CreateConvexShape_10af070@@YAPEAVbhkConvexVerticesShape_10af440@@PEBUhkVector4@@I@Z
// Adapted bodies: none
// cinfo, shape: GUESS(low)
#include "FreeFunction_10af070.h"

// Makes the shape wrapper for the convex hull of a number of points; without points there is none.
bhkConvexVerticesShape_10af440* CreateConvexShape_10af070(const hkVector4* a_points, std::uint32_t a_count)
{
    AutoMemContext                  context(kShapeMemoryContext);
    bhkConvexVerticesShape_10af440* shape = nullptr;
    bhkConvexVerticesShapeCinfo     cinfo;
    if (a_count != 0 && a_points) {
        BuildHull_10ec380(a_points, a_count, cinfo.unk18, cinfo.unk08, true);
        cinfo.radius = defaultRadius;
        shape = new bhkConvexVerticesShape_10af440(&cinfo);
    }
    return shape;
}
