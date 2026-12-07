// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11b6f20 BSPathingLocation::GetNavMeshAndTriangle
// Adapted bodies: none
#include "BSPathingLocation_11b6f20.h"

bool BSPathingLocation::GetNavMeshAndTriangle(MeshPointer& meshOut, TriangleIndex& triangleIndexOut) const
{
    if (navMeshInfo && triangle != kNoTriangle && navMeshInfo->GetNavmesh(meshOut)) {
        triangleIndexOut = triangle;
        return true;
    }
    return false;
}
