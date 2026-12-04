// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFlattenedBoneTree, NiNode: EXE_RTTI
// BSFlattenedBoneTree::BSFlattenedBoneTree, numBones, numPopulatedBones, boneEntries, boneMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneTableStand, BoneEntry, g_boneTableSentinel20cefbc, capacity, freeSlot, goodSlot, sentinel, entries, unk00, unk138, unk158: GUESS(low); the table is the hashed container of the layout, reduced to the fields its default state writes
#pragma once

#include <cstddef>
#include <cstdint>

struct BoneEntry;

extern std::uint8_t g_boneTableSentinel20cefbc[8];

class NiNode
{
public:
    NiNode();
    virtual ~NiNode();

    std::uint8_t unk08[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "node size before the bone fields");

struct BoneTableStand
{
    BoneTableStand()
    {
        capacity = 0;
        freeSlot = 0;
        goodSlot = 0;
        sentinel = g_boneTableSentinel20cefbc;
        entries = nullptr;
    }

    std::uint8_t   unk00[0xC];
    // 0C
    std::uint32_t  capacity;
    std::uint32_t  freeSlot;
    std::uint32_t  goodSlot;
    std::uint8_t*  sentinel;
    std::uint8_t   unk20[0x8];
    // 28
    BoneEntry**    entries;
};
static_assert(sizeof(BoneTableStand) == 0x30, "bone table size");

class BSFlattenedBoneTree : public NiNode
{
public:
    BSFlattenedBoneTree();  // compared: 0xef4ef0

    std::uint32_t  numBones;
    std::uint32_t  numPopulatedBones;
    BoneEntry*     boneEntries;
    BoneTableStand boneMap;
};
static_assert(0x168 == sizeof(BSFlattenedBoneTree), "the tree occupies 0x168 bytes");
static_assert(offsetof(BSFlattenedBoneTree, boneMap) == 0x138, "bone map position");
