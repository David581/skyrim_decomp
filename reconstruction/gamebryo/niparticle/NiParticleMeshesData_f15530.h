// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData_f15530, NiParticlesData_f15530, NiNode_f15530: EXE_RTTI; there the classes are named without the suffix
// particleMeshes, unk10, unk11, unk010, a_childCount, a_size: GUESS(low)
// unk018, unk020, unk028, unk030, unk038, unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078, unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8, unk100, unk108, unk110, unk118, unk120, unk14, unk18, unk20, unk7E, unk88: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// maxNumVertices, rotations, positions, color, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, subTextureOffsetsCount, aspectRatio, speedToAspectAspect2, speedToAspectAspect1, speedToAspectSpeed2, numVertices, textureIndices: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_f15600.h"

// The classes between NiNode and NiObject in the type information are left out: nothing here needs them.
class NiNode_f15530 : public NiObject
{
public:
    explicit NiNode_f15530(std::uint32_t a_childCount);  // callee at 0xee1940, declared only

    // throw(): when the heap has no memory, the result is null and no node is constructed.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};
static_assert(sizeof(NiNode_f15530) == 0x128, "the size a node is created with");

// The merged NiParticlesData in NiParticleMeshesData_f15600.h declares no constructor.
class NiParticlesData_f15530 : public NiObject
{
public:
    NiParticlesData_f15530();  // callee at 0xf145f0, declared only
    ~NiParticlesData_f15530() override;

    bool          unk10;                   // 10
    std::uint8_t  unk11;                   // 11
    std::uint16_t maxNumVertices;          // 12
    std::uint32_t unk14;                   // 14
    std::uint64_t unk18;                   // 18
    std::uint64_t unk20;                   // 20
    void*         rotations;               // 28
    void*         positions;               // 30
    void*         color;                   // 38
    void*         radii;                   // 40
    void*         sizes;                   // 48
    void*         rotationAngles;          // 50
    void*         rotationAxes;            // 58
    void*         subtextureOffsets;       // 60
    std::uint32_t subTextureOffsetsCount;  // 68
    float         aspectRatio;             // 6C
    float         speedToAspectAspect2;    // 70
    float         speedToAspectAspect1;    // 74
    float         speedToAspectSpeed2;     // 78
    std::uint16_t numVertices;             // 7C
    std::uint16_t unk7E;                   // 7E
    void*         textureIndices;          // 80
    std::uint64_t unk88;                   // 88
};
static_assert(sizeof(NiParticlesData_f15530) == 0x90, "NiParticlesData_f15530 size");

// The merged NiParticleMeshesData in NiParticleMeshesData_f15600.h declares no constructor.
class NiParticleMeshesData_f15530 : public NiParticlesData_f15530
{
public:
    NiParticleMeshesData_f15530();  // compared: 0xf15530

    NiPointer<NiNode_f15530> particleMeshes;  // 90
};
static_assert(sizeof(NiParticleMeshesData_f15530) == 0x98, "NiParticleMeshesData_f15530 size");
