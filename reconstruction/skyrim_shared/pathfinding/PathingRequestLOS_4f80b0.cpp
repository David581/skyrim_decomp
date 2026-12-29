// Source exposure: binary-analysis (the pinned image listing and its run-time type information); CrashLogger PDB names; merged headers.
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f80b0 PathingRequestLOS::PathingRequestLOS
// CI hash: 0x4f80b0 ??0PathingRequestLOS@@QEAA@AEBV0@@Z
#include "PathingRequestLOS_4f80b0.h"

// Copies another request; the shared object gains a reference and the points are copied one by one.
PathingRequestLOS::PathingRequestLOS(const PathingRequestLOS& a_rhs) :
    PathingRequest(a_rhs),
    unk100(a_rhs.unk100),
    unk120(a_rhs.unk120)
{
    a_rhs.points.CopyTo_4f8520(points);
    plane = Plane4f80b0(a_rhs.plane.normal, a_rhs.plane.constant);
}
