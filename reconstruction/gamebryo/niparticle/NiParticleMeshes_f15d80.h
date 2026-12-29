// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshes_f15d80: EXE_RTTI; there the class is NiParticleMeshes
// UpdateWorldData: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshesData_f15d80, UpdateMeshes, unk00, particleMeshes, particleData, meshes, a_data: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../nimain/BSGeometry.h"

// guess: the data of the particles, with the node that holds their meshes.
class MeshesData_f15d80
{
public:
    void UpdateMeshes();  // callee at 0xf15820, declared only

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    std::uint64_t unk18;           // 18
    std::uint64_t unk20;           // 20
    std::uint64_t unk28;           // 28
    std::uint64_t unk30;           // 30
    std::uint64_t unk38;           // 38
    std::uint64_t unk40;           // 40
    std::uint64_t unk48;           // 48
    std::uint64_t unk50;           // 50
    std::uint64_t unk58;           // 58
    std::uint64_t unk60;           // 60
    std::uint64_t unk68;           // 68
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint64_t unk88;           // 88
    NiNode*       particleMeshes;  // 90
};
static_assert(offsetof(MeshesData_f15d80, particleMeshes) == 0x90, "particleMeshes offset");

// NiParticles, between the two in the type information, is left out: the merged one has other bases.
class NiParticleMeshes_f15d80 : public BSGeometry
{
public:
    void UpdateWorldData(NiUpdateData* a_data) override;  // 30, compared: 0xf15d80

    MeshesData_f15d80* particleData;  // 158
};
static_assert(offsetof(NiParticleMeshes_f15d80, particleData) == 0x158, "particleData offset");
