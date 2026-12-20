// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b8f60 NavMesh::NavMesh
// Adapted bodies: none
#include "NavMesh_4b8f60.h"

// Constructs a NavMesh form and assigns its navigation form type.
NavMesh::NavMesh()
{
    formType = FormType::kNavigation;
}
