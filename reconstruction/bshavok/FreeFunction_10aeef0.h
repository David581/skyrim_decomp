// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateConvexShape_10aeef0, ExtractHull, a_points, a_planes, a_vertices: GUESS(low); ExtractHull is the function of the merged unmapped/support/FreeFunction_10ec430.h, whose Havok shape classes cannot be combined with the ones used here
#pragma once

#include "bshavok/bhkConvexVerticesShape_10af440.h"

// Finds the convex hull of the points.
void ExtractHull(const hkArray<hkVector4>& a_points, hkArray<hkVector4>& a_planes, hkArray<hkVector4>& a_vertices);  // callee at 0x10ec430

bhkConvexVerticesShape_10af440* CreateConvexShape_10aeef0(const hkArray<hkVector4>& a_points);  // compared: 0x10aeef0
