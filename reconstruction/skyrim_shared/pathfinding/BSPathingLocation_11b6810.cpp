// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; FO4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b6810 BSPathingLocation::BSPathingLocation
// Adapted bodies: none
#include "BSPathingLocation_11b6810.h"

BSPathingLocation::BSPathingLocation(const NiPoint3& point, const BSTSmartPointer<BSPathingCell>& cell) :
    location(point),
    pathingCell(cell),
    triangle(kNoTriangle),
    flags(0),
    clientData(0)
{
    if (cell) {
        navMeshInfoArray = g_navmeshInfoSource31ec8d8->FindCellNavmeshes(cell._ptr);
        if (navMeshInfoArray && navMeshInfoArray->_size == 1) {
            // a single navmesh is kept directly and the array is dropped
            navMeshInfo = navMeshInfoArray->_data[0];
            navMeshInfoArray = nullptr;
            flags |= kSingleNavmesh;
        } else {
            navMeshInfo = nullptr;
            flags &= ~kSingleNavmesh;
        }
    } else {
        navMeshInfo = nullptr;
        navMeshInfoArray = nullptr;
    }
}
