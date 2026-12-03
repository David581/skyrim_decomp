// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4b9050 NavMesh::Function4b9050
// Adapted bodies: none
#include "NavMesh_4b9050.h"

PathingCell* NavMesh::Function4b9050()
{
    return g_pathing->Function4db6b0(data130);
}
