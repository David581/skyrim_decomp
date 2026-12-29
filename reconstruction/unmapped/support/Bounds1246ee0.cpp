// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1247d00 (unmapped/support/Bounds1247d00.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1246ee0 Bounds1246ee0::Bounds1246ee0
// CI hash: 0x1246ee0 ??0Bounds1246ee0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1247d00 (unmapped/support/Bounds1247d00.cpp), without the last member.
#include "Bounds1246ee0.h"

#include <cfloat>

// Starts with empty bounds, the minimum above every point and the maximum below, and without items.
Bounds1246ee0::Bounds1246ee0() :
    minimum(FLT_MAX),
    maximum(-FLT_MAX)
{
}
