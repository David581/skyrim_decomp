// Near miss: 72.79% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3faed0 CellMopp::DetachRigidBodies
// Adapted bodies: none
#include "include/3faed0/CellMopp_3faed0.h"

void CellMopp::DetachRigidBodies()
{
    if (rigidBodies._size == 0 || !rigidBodies._data[0]) {
        return;
    }
    void* const simulation = rigidBodies._data[0]->GetSimulation();
    for (std::uint32_t i = 0; i < rigidBodies._size && simulation; ++i) {
        if (rigidBodies._data[i]) {
            rigidBodies._data[i]->RemoveFromCurrentWorld();
        }
    }
}
