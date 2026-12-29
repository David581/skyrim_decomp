// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and layouts, sibling code and a sibling symbol file through NiMeshPSysData_fa3d20.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:681
// 0xfa3730 NiMeshPSysData_fa3730::SetActiveVertexCount
// CI hash: 0xfa3730 ?SetActiveVertexCount@NiMeshPSysData_fa3730@@UEAAXG@Z
// room: GUESS(low)
// Adapted bodies: SetActiveVertexCount follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiMeshPSysData_fa3730.h"

// Takes the meshes past the new count out of the scene and sets the count, at most the number there is room for.
void NiMeshPSysData_fa3730::SetActiveVertexCount(std::uint16_t a_count)
{
    NiPointer<NiAVObject> removed;
    for (std::uint16_t i = a_count; i < numVertices; ++i) {
        m_spParticleMeshes->DetachChildAt1(i, removed);
        NiObjectGarbage::Add(NiPointer<NiRefObject>(removed));
    }
    const std::uint16_t room = maxNumVertices;
    numVertices = a_count <= room ? a_count : room;
}
