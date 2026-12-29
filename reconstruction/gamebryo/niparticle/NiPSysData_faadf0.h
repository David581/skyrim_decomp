// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f4.cpp:312
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData, RE::NiParticleInfo, NiQuaternion, NiPoint3, LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hasRotations, maxNumVertices, bound, rotations, rotationAngles, rotationAxes, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase, velocity, age, lastUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lifeSpan, generation, code: GUESS(low); lifespan and two unnamed members in CommonLibSSE-NG
// SetRotations, ToAngleAxis: GUESS(low); unnamed functions in the Fallout 4 decompilation
// NiPSysData::LoadBinary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

class NiPoint3
{
public:
    static void* operator new[](std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiQuaternion
{
public:
    void ToAngleAxis(float& a_angle, NiPoint3& a_axis) const;

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// What a system keeps for each of its particles.
class NiParticleInfo
{
public:
    static void* operator new[](std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiParticleInfo();

    float         velocity[3];  // 00
    float         age;          // 0C
    float         lifeSpan;     // 10
    float         lastUpdate;   // 14
    std::uint16_t generation;   // 18
    std::uint16_t code;         // 1A
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

class NiParticlesData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18

    void SetRotations(NiQuaternion* a_rotations);

    bool          hasRotations;    // 10
    std::uint8_t  unk11;           // 11
    std::uint16_t maxNumVertices;  // 12
    float         bound[4];        // 14
    std::uint32_t unk24;           // 24
    NiQuaternion* rotations;       // 28
    std::uint64_t unk30[4];        // 30
    float*        rotationAngles;  // 50
    NiPoint3*     rotationAxes;    // 58
    std::uint64_t unk60[6];        // 60
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18; compared: 0xfaadf0

    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
    std::uint32_t   unkA4;               // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
