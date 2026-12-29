// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and offsets follow the pinned image listing.
// Adapted bodies: bhkWorldM::bhkWorldM from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_5_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_5_o2.cpp:96
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo, hkVector4, hkAabb, gravity, broadPhaseWorldAabb, quad, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld, bhkWorldM: EXE_RTTI
// bhkWorldM::bhkWorldM: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldTotalSize, BorderSize, BroadPhaseSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, unk20: GUESS(low)
// bhkWorld::unk0020, bhkWorld::unk0340, bhkWorld::unk6740, bhkWorld::unkC500, bhkWorld::unkC518, bhkWorld::unkC530, bhkWorld::unkC548, bhkWorld::unkC560, bhkWorld::unkC568, bhkWorld::unkC56C, bhkWorld::constraintProjector, bhkWorld::unkC578, bhkWorld::unkC580, bhkWorld::unkC584, bhkWorld::unkC588, bhkWorld::unkC590, bhkWorld::worldLock, bhkWorld::unkC5A0, bhkWorld::unkC5A8, bhkWorld::unkC5B0, bhkWorld::unkC5C0, bhkWorld::acousticSpaceListener, bhkWorld::suspendInactiveAgentsUtil, bhkWorld::unkC5D8, bhkWorld::unkC5DC, bhkWorld::unkC5E0, bhkWorld::unkC5E4, bhkWorld::unkC5E8, bhkWorld::unkC5EC, bhkWorld::tau, bhkWorld::damping, bhkWorld::unkC5F8, bhkWorld::toggleCollision, bhkWorld::unkC5FA, bhkWorld::unkC5FC, bhkWorld::unkC5FE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldArray, WorldArray::data, WorldArray::capacity, WorldArray::unk0C, WorldArray::size, bhkWorld::unk0008, bhkWorld::unk0010, bhkWorld::unk0018, bhkWorld::unkC600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkVector4
{
public:
    explicit hkVector4(__m128 a_quad) :
        quad(a_quad)
    {
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// The settings of a physics world, as far as its bounds.
class hkpWorldCinfo
{
public:
    std::uint64_t unk00[2];             // 00
    hkVector4     gravity;              // 10
    std::uint64_t unk20[2];             // 20
    hkAabb        broadPhaseWorldAabb;  // 30
};
static_assert(offsetof(hkpWorldCinfo, broadPhaseWorldAabb) == 0x30, "hkpWorldCinfo::broadPhaseWorldAabb offset");

// An array of the world.
struct WorldArray
{
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(WorldArray) == 0x18, "WorldArray size");

class bhkWorld
{
public:
    explicit bhkWorld(const hkpWorldCinfo& a_info);  // callee at 0x1048b60
    virtual ~bhkWorld();

    std::uint64_t unk0008;            // 0008
    void* unk0010;                    // 0010
    std::uint64_t unk0018;            // 0018
    std::uint8_t unk0020[0x320];      // 0020
    std::uint8_t unk0340[0x6400];     // 0340
    std::uint8_t unk6740[0x5DC0];     // 6740
    WorldArray unkC500;               // C500
    WorldArray unkC518;               // C518
    WorldArray unkC530;               // C530
    WorldArray unkC548;               // C548
    std::uint64_t unkC560;            // C560
    std::uint32_t unkC568;            // C568
    float unkC56C;                    // C56C
    void* constraintProjector;        // C570
    std::uint64_t unkC578;            // C578
    std::uint32_t unkC580;            // C580
    float unkC584;                    // C584
    std::uint64_t unkC588;            // C588
    std::uint64_t unkC590;            // C590
    std::uint64_t worldLock;          // C598
    std::uint64_t unkC5A0;            // C5A0
    std::uint64_t unkC5A8;            // C5A8
    float unkC5B0[4];                 // C5B0
    std::uint64_t unkC5C0;            // C5C0
    void* acousticSpaceListener;      // C5C8
    void* suspendInactiveAgentsUtil;  // C5D0
    std::uint32_t unkC5D8;            // C5D8
    std::uint32_t unkC5DC;            // C5DC
    std::uint32_t unkC5E0;            // C5E0
    std::uint32_t unkC5E4;            // C5E4
    std::uint32_t unkC5E8;            // C5E8
    std::uint32_t unkC5EC;            // C5EC
    float tau;                        // C5F0
    float damping;                    // C5F4
    std::uint8_t unkC5F8;             // C5F8
    bool toggleCollision;             // C5F9
    std::uint16_t unkC5FA;            // C5FA
    std::uint16_t unkC5FC;            // C5FC
    std::uint16_t unkC5FE;            // C5FE
    std::uint64_t unkC600[0x22];      // C600; guess: may belong to the derived world
};
static_assert(sizeof(bhkWorld) == 0xC710, "bhkWorld size");

// A world that moves its bounds along with the player.
class bhkWorldM : public bhkWorld
{
public:
    bhkWorldM(const hkpWorldCinfo& a_info, const hkVector4& a_worldSize, const hkVector4& a_borderSize);  // compared: 0x1082060

    hkVector4 WorldTotalSize;  // C710
    hkVector4 BorderSize;      // C720
    hkVector4 BroadPhaseSize;  // C730
};
static_assert(offsetof(bhkWorldM, WorldTotalSize) == 0xC710, "bhkWorldM::WorldTotalSize offset");
static_assert(sizeof(bhkWorldM) == 0xC740, "bhkWorldM size");
