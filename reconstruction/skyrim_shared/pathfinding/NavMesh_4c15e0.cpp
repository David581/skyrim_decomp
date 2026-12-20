// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c15e0 NavMesh::SetDelete
// Adapted bodies: none
#include "NavMesh_4c15e0.h"

void NavMesh::SetDelete(bool a_set)
{
    if (a_set != IsDeleted()) {
        bool           altered = true;
        TESFile* const file    = GetFile(0);
        if (a_set && (!file || !file->IsESM())) {
            altered = false;
        }
        SetDeletedFlag(a_set);
        SetAltered(altered);
    }

    if (a_set) {
        bsNavmesh.GetEntry()->RemoveEntry();
        const std::uint32_t id = formID;
        g_navmeshInfoMap->GetTable()->RemoveByFormID(id);
    }
}
