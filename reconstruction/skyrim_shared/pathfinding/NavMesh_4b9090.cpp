// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b9090 NavMesh::GetParentSpace
// Cookbook: 0x4b9090 2
// Adapted bodies: none
#include "NavMesh_4b9090.h"

TESForm* NavMesh::GetParentSpace()
{
    return parentSpace.Space();
}
