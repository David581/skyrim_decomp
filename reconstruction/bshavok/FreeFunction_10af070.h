// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateConvexShape_10af070, BuildHull_10ec380, a_points, a_count, a_planes, a_vertices, a_unk5: GUESS(low); the merged unmapped/wrappers/FreeFunction_10ec380.h declares the hull builder with untyped pointers, its count included
#pragma once

#include <cstdint>

#include "bshavok/bhkConvexVerticesShape_10af440.h"

// Finds the convex hull of a number of points.
void BuildHull_10ec380(const hkVector4* a_points, std::uint32_t a_count, hkArray<hkVector4>& a_planes, hkArray<hkVector4>& a_vertices, bool a_unk5);  // callee at 0x10ec380

bhkConvexVerticesShape_10af440* CreateConvexShape_10af070(const hkVector4* a_points, std::uint32_t a_count);  // compared: 0x10af070
