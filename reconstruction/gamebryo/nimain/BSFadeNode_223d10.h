// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode, NiAVObject, NiNode, VisitCollisionObjectTree, bhkWorldObject, bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// FindFilteredRigidBodyIndex, RigidBodyIndexSearchData, IndexSearchCallback, MatchRigidBodyForIndex, unknown00, recurse, unknown09, flags, currentIndex, unknown14, wanted, foundIndex, unknown24, skipMask, unknown2C: GUESS(low) STANDIN
// body, skipFirst, skipSecond, skipThird: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkRigidBody;
class bhkWorldObject;

// Walk state handed to the collision tree visitor: the walk header, the
// running rigid body counter, the body searched for, the index where it was
// met (all bits set until then) and a mask of object kinds the visitor skips.
struct RigidBodyIndexSearchData
{
    std::uint64_t unknown00;
    bool          recurse;
    std::uint8_t  unknown09[0x3];
    std::uint32_t flags;
    std::uint32_t currentIndex;
    std::uint32_t unknown14;
    bhkRigidBody* wanted;
    std::uint32_t foundIndex;
    std::uint32_t unknown24;
    std::uint32_t skipMask;
    std::uint32_t unknown2C;
};
static_assert(offsetof(RigidBodyIndexSearchData, recurse) == 0x08, "walk recursion switch sits at 8");
static_assert(offsetof(RigidBodyIndexSearchData, flags) == 0x0C, "walk flags sit at 0xC");
static_assert(offsetof(RigidBodyIndexSearchData, currentIndex) == 0x10, "running counter sits at 0x10");
static_assert(offsetof(RigidBodyIndexSearchData, wanted) == 0x18, "searched body sits at 0x18");
static_assert(offsetof(RigidBodyIndexSearchData, foundIndex) == 0x20, "found index sits at 0x20");
static_assert(offsetof(RigidBodyIndexSearchData, skipMask) == 0x28, "skip mask sits at 0x28");
static_assert(0x30 == sizeof(RigidBodyIndexSearchData), "search state is 0x30 bytes");

using IndexSearchCallback = void (*)(bhkWorldObject*, RigidBodyIndexSearchData*);

void MatchRigidBodyForIndex(bhkWorldObject* worldObject, RigidBodyIndexSearchData* data);

class NiAVObject
{
public:
    static void VisitCollisionObjectTree(
        NiAVObject* object,
        RigidBodyIndexSearchData* data,
        IndexSearchCallback callback);
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    std::int32_t FindFilteredRigidBodyIndex(bhkRigidBody* body, bool skipFirst, bool skipSecond, bool skipThird);
};
