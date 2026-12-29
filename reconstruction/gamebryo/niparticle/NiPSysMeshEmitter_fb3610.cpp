// Source exposure: mixed (the public Fallout 4 decompilation; community headers and sibling source, through NiPointer.h; the executable's RTTI, through a merged unit; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfb3610 NiPSysMeshEmitter::AddMesh
// CI hash: 0xfb3610 ?AddMesh@NiPSysMeshEmitter@@QEAAXPEAVNiGeometry@@@Z
// Adapted bodies: NiPSysMeshEmitter::AddMesh, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiPSysMeshEmitter_fb3610.h"

// Puts a mesh into the emitter's list; the list takes its own reference.
void NiPSysMeshEmitter::AddMesh(NiGeometry* a_mesh)
{
    if (a_mesh != nullptr) {
        NiPointer<NiGeometry> mesh(a_mesh);
        meshes.AddFirstEmpty(mesh);
    }
}
