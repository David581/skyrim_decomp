// Near miss: 6.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1587090 BSParabolicCullingProcess::TestBaseVisibility2
// Adapted bodies: none
#include "include/1587090/BSParabolicCullingProcess_1587090.h"

#include <algorithm>

bool BSParabolicCullingProcess::TestBaseVisibility2(BSOcclusionPlane& a_plane)
{
    NiBound bound;
    bound.center.x = a_plane.translation.x;
    bound.center.y = a_plane.translation.y;
    bound.center.z = a_plane.translation.z;
    bound.radius = std::max(a_plane.size.x, a_plane.size.y);
    return TestBaseVisibility3(bound);
}
