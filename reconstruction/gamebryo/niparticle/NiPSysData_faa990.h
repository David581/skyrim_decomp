// Source exposure: mixed (community headers; the public Fallout 4 and Fallout New Vegas sibling decompilations; CrashLogger PDB names; the pinned image listing; the merged units named below).
// Code origin: adapted from the Fallout 4 sibling body named in the unit; the order of the copies and the offsets are read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f4.cpp:152
// NiPSysData: EXE_RTTI
// NiPSysData::CopyMembers, a_cloning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, NiBound, center, radius, NiPoint3, x, y, z, NiQuaternion, NiQuaternion::w, NiColorA, red, green, blue, alpha, hasRotations, maxNumVertices, bound, rotations, positions, color, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, subTextureOffsetsCount, aspectRatio, speedToAspectAspect2, speedToAspectAspect1, speedToAspectSpeed2, numVertices, textureIndices, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// NiParticleInfo, NiParticleInfo::NiParticleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysData::Functionf14ca0, NiPSysData::Functionf14c70, NiPSysData::Functionf14c40, NiPSysData::Functionf14d10, NiPSysData::Functionf14d40: GUESS(low); the names of the merged units skyrim niparticle/NiPSysData_f14c40.h and its neighbours, each a view of its own
// NiPSysData::Functionf14db0: GUESS(low)
// NiPSysData::SetSubtextureOffsets: GUESS(low); as the merged unit gamebryo/niparticle/NiPSysData_f14df0.h
// NiMalloc, NiFree: GUESS(low); as the merged unit gamebryo/nimain/NiKeyframeManager_f7db10.h declares them
// NiMemObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Set, SetAspectRatio, SetSpeedToAspectAspect2, SetSpeedToAspectAspect1, SetSpeedToAspectSpeed2: GUESS(low)
// unk*, a_size, a_block, a_center, a_radius, a_dest, a_ratio, a_value, a_rotations, a_sizes, a_radii, a_angles, a_axes, a_indices, a_offsets, a_count: GUESS(low)
// NiParticlesData, velocity, age, lifespan, lastUpdate, unk18, unk1A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearPoints, a_points: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiCloningProcess;

// The engine heap's block functions.
void* NiMalloc(std::size_t a_size);  // callee at 0xeac790
void  NiFree(void* a_block);         // callee at 0xeaca30

// Gives the arrays of its derived classes the game heap.
class NiMemObject
{
public:
    // Arrays come from the game heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    // Arrays go back to the game heap.
    static void  operator delete[](void* a_block, std::size_t) { MemoryManager::Instance().Deallocate(a_block, false); }
};

// A point; allocated in arrays from the game heap.
class NiPoint3 : public NiMemObject
{
public:
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Puts a number of points at the origin.
inline void ClearPoints(NiPoint3* a_points, std::size_t a_count)
{
    std::memset(a_points, 0, a_count * sizeof(NiPoint3));
}

// A rotation; allocated in arrays from the game heap.
class NiQuaternion : public NiMemObject
{
public:
    // Leaves the numbers open.
    NiQuaternion() {}

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A colour with alpha.
struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// A sphere around the particles.
struct NiBound
{
    // Takes another centre and radius.
    void Set(const NiPoint3& a_center, float a_radius)
    {
        center.x = a_center.x;
        center.y = a_center.y;
        center.z = a_center.z;
        radius = a_radius;
    }

    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// What the game keeps for one particle.
class NiParticleInfo : public NiMemObject
{
public:
    NiParticleInfo();  // callee at 0xfc1330

    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifespan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t unk18;       // 18
    std::uint16_t unk1A;       // 1A
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

// The particles that a set of particles draws.
class NiParticlesData : public NiObject
{
public:
    // Takes the ratio of the particle texture.
    void SetAspectRatio(float a_ratio) { aspectRatio = a_ratio; }
    // Each takes one of the numbers that stretch a particle by its speed.
    void SetSpeedToAspectAspect2(float a_value) { speedToAspectAspect2 = a_value; }
    void SetSpeedToAspectAspect1(float a_value) { speedToAspectAspect1 = a_value; }
    void SetSpeedToAspectSpeed2(float a_value) { speedToAspectSpeed2 = a_value; }

    std::uint8_t    hasRotations;            // 10
    std::uint8_t    unk11;                   // 11
    std::uint16_t   maxNumVertices;          // 12
    NiBound         bound;                   // 14
    std::uint32_t   unk24;                   // 24
    NiQuaternion*   rotations;               // 28
    NiPoint3*       positions;               // 30
    NiColorA*       color;                   // 38
    float*          radii;                   // 40
    float*          sizes;                   // 48
    float*          rotationAngles;          // 50
    NiPoint3*       rotationAxes;            // 58
    NiColorA*       subtextureOffsets;       // 60
    std::uint32_t   subTextureOffsetsCount;  // 68
    float           aspectRatio;             // 6C
    float           speedToAspectAspect2;    // 70
    float           speedToAspectAspect1;    // 74
    float           speedToAspectSpeed2;     // 78
    std::uint16_t   numVertices;             // 7C
    std::uint16_t   unk7E;                   // 7E
    std::uint8_t*   textureIndices;          // 80
    std::uint8_t    unk88;                   // 88
    std::uint8_t    unk89;                   // 89
    std::uint16_t   unk8A;                   // 8A
    std::uint32_t   unk8C;                   // 8C
};
static_assert(offsetof(NiParticlesData, bound) == 0x14, "NiParticlesData::bound offset");
static_assert(offsetof(NiParticlesData, textureIndices) == 0x80, "NiParticlesData::textureIndices offset");
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

// The data of a particle system.
class NiPSysData : public NiParticlesData
{
public:
    void CopyMembers(NiPSysData* a_dest, NiCloningProcess& a_cloning);  // compared: 0xfaa990

    // Each of these takes an array in place of the one held before.
    void Functionf14ca0(void* a_rotations);                                     // callee at 0xf14ca0
    void Functionf14c70(float* a_sizes);                                        // callee at 0xf14c70
    void Functionf14c40(float* a_radii);                                        // callee at 0xf14c40
    void Functionf14d10(float* a_angles);                                       // callee at 0xf14d10
    void Functionf14d40(void* a_axes);                                          // callee at 0xf14d40
    void Functionf14db0(std::uint8_t* a_indices);                               // callee at 0xf14db0
    void SetSubtextureOffsets(void* a_offsets, std::uint32_t a_count);            // callee at 0xf14df0

    NiParticleInfo* particleInfo;            // 90
    float*          rotationSpeeds;          // 98
    std::uint16_t   addedParticleCount;      // A0
    std::uint16_t   addedParticlesBase;      // A2
    std::uint32_t   unkA4;                   // A4
};
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "NiPSysData::particleInfo offset");
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
