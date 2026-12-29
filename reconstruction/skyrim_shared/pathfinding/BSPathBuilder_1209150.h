// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: adapted from the cited siblings; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f4.cpp:194
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f2.cpp:139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: operator*=, from NiPoint3::operator*= in the first cited block (CC0-1.0)
// BSPathBuilder: from skyrim_shared/pathfinding/BSPathBuilder_1208400.h, labelled there
// SegmentsCross_11fb320, a_startA, a_endA, a_startB, a_endB, a_crossing: GUESS(low); as in the merged BSNavmesh_11e7b60.h
// g_findingClosestEdgeText1ac3728, g_noOpenEdgesText1ac3758, g_closestEdgeText1ac3780, a_point, a_scale: GUESS(low)
#pragma once

#include "BSPathBuilder_1208400.h"

extern const char g_findingClosestEdgeText1ac3728[];  // external: 0x1ac3728
extern const char g_noOpenEdgesText1ac3758[];         // external: 0x1ac3758
extern const char g_closestEdgeText1ac3780[];         // external: 0x1ac3780

// Tells whether two segments cross when seen from above, and where.
bool SegmentsCross_11fb320(const NiPoint3& a_startA, const NiPoint3& a_endA, const NiPoint3& a_startB, const NiPoint3& a_endB, NiPoint3& a_crossing);  // external: 0x11fb320

// Scales a point in place.
inline NiPoint3& operator*=(NiPoint3& a_point, float a_scale)
{
    a_point.x *= a_scale;
    a_point.y *= a_scale;
    a_point.z *= a_scale;
    return a_point;
}
