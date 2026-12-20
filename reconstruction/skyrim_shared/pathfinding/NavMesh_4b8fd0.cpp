// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b8fd0 NavMesh::~NavMesh
// CI hash: 0x4b8fd0 ??1NavMesh@@UEAA@XZ
#include "NavMesh_4b8fd0.h"

// Does its own cleanup, then hands over to TESForm, TESChildCell and BSNavmesh.
NavMesh::~NavMesh()
{
    if (unk110) {
        unk110->Function11eaac0(false);
    }
}
