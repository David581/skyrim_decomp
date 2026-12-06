// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// MarkCollisionObjectsSyncOnUpdateRecursive, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionWalkParams, CollisionWalkCallback, g_syncWalkCallback20d16b8, context, sync, mode, modeValues, gap09, flagWord, kHasHavokBit, gap08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

// The parameter block the collision walk hands to its callback.
struct CollisionWalkParams
{
    void*         context;
    // 08
    bool          sync;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10: per-mode values the other walks fill in
    std::uint32_t modeValues[0x8];
};
static_assert(0xC == offsetof(CollisionWalkParams, mode), "walk mode word");
static_assert(0x30 == sizeof(CollisionWalkParams), "walk parameter block size");

using CollisionWalkCallback = void (*)(bhkWorldObject*, CollisionWalkParams*);

// callback the sync walk installs; a writable data pointer, tested before use
extern CollisionWalkCallback g_syncWalkCallback20d16b8;

class NiIntegerExtraData
{
public:
    std::uint8_t  gap08[0x18];
    // 18
    std::uint32_t flagWord;
};

class BSXFlags : public NiIntegerExtraData
{
public:
    static constexpr std::uint32_t kHasHavokBit = 0x2;
};

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(NiAVObject* object, CollisionWalkParams* params, CollisionWalkCallback callback);

    static bool MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* object, bool sync, bool force);
};
