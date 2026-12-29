// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xfa9e10 NiPSysColliderManager::Update
// CI hash: 0xfa9e10 ?Update@NiPSysColliderManager@@UEAA_NMPEAVNiPSysData@@PEAUNiPoint3@@1PEAVNiColorA@@@Z
// Adapted bodies: NiPSysColliderManager::Update, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_d_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysColliderManager_fa9e10.h"

// Finds the collision of every particle since the last update and lets the collider that was hit answer it.
bool NiPSysColliderManager::Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors)
{
    if (colliders && a_data->numVertices > 0) {
        colliders->SetResolveConstants();
    }
    for (std::uint16_t i = 0; i < a_data->numVertices; ++i) {
        const float     lastTime = target->lastUpdate;
        float           collisionTime = a_time;
        NiPSysCollider* collider = colliders ? colliders->Resolve(lastTime, collisionTime, a_data, i, a_positions[i]) : nullptr;
        if (collider) {
            collider->Update(a_time, a_data, i, a_positions, a_velocities, a_colors);
        } else {
            collisionTime = lastTime;
        }
        a_data->particleInfo[i].lastUpdate = collisionTime;
    }
    return true;
}
