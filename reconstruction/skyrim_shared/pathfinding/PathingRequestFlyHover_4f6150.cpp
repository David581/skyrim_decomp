// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers: sibling game-code names and bodies, 2013 map names, community headers).
// Code origin: original reconstruction from the pinned image listing; the copy of the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f6150 PathingRequestFlyHover::PathingRequestFlyHover
// CI hash: 0x4f6150 ??0PathingRequestFlyHover@@QEAA@AEBV0@@Z
// Adapted bodies: none in this file; those of the array are named in bscore/BSTArray_ce0a20.h
#include "PathingRequestFlyHover_4f6150.h"

// Copies another request with its goals.
PathingRequestFlyHover::PathingRequestFlyHover(const PathingRequestFlyHover& a_rhs) :
    PathingRequestFly(a_rhs),
    hoverPoint(a_rhs.hoverPoint),
    goals(a_rhs.goals)
{
}
