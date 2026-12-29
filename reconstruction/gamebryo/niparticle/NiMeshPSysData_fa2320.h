// Source exposure: mixed (the pinned image listing; the image's run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshPSysData: STANDIN EXE_RTTI; declared again because the pools of gamebryo/niparticle/NiMeshPSysData_fa3800.h are arrays without the function that stores one element
// MeshPool, MeshPoolList, pools, Functionfa2320, unk00: GUESS(low) STANDIN; as in the merged gamebryo/niparticle/NiMeshPSysData_fa3800.h
// a_index, a_mesh, pool, mesh, i, meshPools, pools, size, maxSize, filledSize, growBy: GUESS(low)
// NiTArrayfa3e90, NiPointer, NiAVObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiAVObject_fea110.h"
#include "../nimain/NiTArrayfa3e90.h"

// The copies of one mesh that are ready for new particles.
using MeshPool = NiTArrayfa3e90<NiAVObject>;

// The pools of all meshes.
struct MeshPoolList
{
    void*         vtable;       // 00
    MeshPool**    pools;        // 08
    std::uint16_t maxSize;      // 10
    std::uint16_t size;         // 12
    std::uint16_t filledSize;   // 14
    std::uint16_t growBy;       // 16
};
static_assert(sizeof(MeshPoolList) == 0x18, "MeshPoolList size");

// The particle data of a mesh particle system. A partial view: only the pools are declared.
class NiMeshPSysData
{
public:
    void Functionfa2320(std::uint32_t a_index, NiAVObject* a_mesh);  // compared: 0xfa2320

    std::uint64_t unk00[23];  // 00
    MeshPoolList  meshPools;  // B8
};
static_assert(offsetof(NiMeshPSysData, meshPools) == 0xB8, "meshPools offset");
