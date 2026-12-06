// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode, GetFilteredRigidBodyAtIndex, NiAVObject, NiNode, VisitCollisionObjectTree, bhkWorldObject, bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// FilteredRigidBodyVisitorData, FilteredVisitCallback, PickFilteredRigidBodyAtIndex, unknown00, recurse, unknown09, flags, currentIndex, unknown14, result, targetIndex, unknown24, skipMask, unknown2C: GUESS(low) STANDIN
// skipFirst, skipSecond, skipThird, wantedIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkRigidBody;
class bhkWorldObject;

// Walk state handed to the collision tree visitor: the walk header, the
// running rigid body counter, the found body, the wanted index and a mask of
// object kinds the visitor skips.
struct FilteredRigidBodyVisitorData
{
    std::uint64_t unknown00;
    bool          recurse;
    std::uint8_t  unknown09[0x3];
    std::uint32_t flags;
    std::uint32_t currentIndex;
    std::uint32_t unknown14;
    bhkRigidBody* result;
    std::uint32_t targetIndex;
    std::uint32_t unknown24;
    std::uint32_t skipMask;
    std::uint32_t unknown2C;
};
static_assert(offsetof(FilteredRigidBodyVisitorData, recurse) == 0x08, "walk recursion switch sits at 8");
static_assert(offsetof(FilteredRigidBodyVisitorData, flags) == 0x0C, "walk flags sit at 0xC");
static_assert(offsetof(FilteredRigidBodyVisitorData, currentIndex) == 0x10, "running counter sits at 0x10");
static_assert(offsetof(FilteredRigidBodyVisitorData, result) == 0x18, "found body sits at 0x18");
static_assert(offsetof(FilteredRigidBodyVisitorData, targetIndex) == 0x20, "wanted index sits at 0x20");
static_assert(offsetof(FilteredRigidBodyVisitorData, skipMask) == 0x28, "skip mask sits at 0x28");
static_assert(0x30 == sizeof(FilteredRigidBodyVisitorData), "walk state is 0x30 bytes");

using FilteredVisitCallback = void (*)(bhkWorldObject*, FilteredRigidBodyVisitorData*);

void PickFilteredRigidBodyAtIndex(bhkWorldObject* worldObject, FilteredRigidBodyVisitorData* data);

class NiAVObject
{
public:
    static void VisitCollisionObjectTree(
        NiAVObject* object,
        FilteredRigidBodyVisitorData* data,
        FilteredVisitCallback callback);
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    bhkRigidBody* GetFilteredRigidBodyAtIndex(std::uint32_t wantedIndex, bool skipFirst, bool skipSecond, bool skipThird);
};
