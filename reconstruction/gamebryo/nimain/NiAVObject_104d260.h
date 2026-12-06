// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// SetHavokFrictionRecursive, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// FrictionWalkParams, FrictionWalkCallback, g_frictionWalkCallback20d1730, context, recurse, mode, friction, gap09, gap14, flagWord, kHasHavokBit, gap08, top, includeChildren, force, bsx, params: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

// The parameter block the collision walk hands to its callback; this walk
// carries one friction value.
struct FrictionWalkParams
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    float         friction;
    std::uint8_t  gap14[0x1C];
};
static_assert(0x10 == offsetof(FrictionWalkParams, friction), "value the walk hands on");
static_assert(0x30 == sizeof(FrictionWalkParams), "walk parameter block size");

using FrictionWalkCallback = void (*)(bhkWorldObject*, FrictionWalkParams*);

// callback this walk installs; a writable data pointer, tested before use
extern FrictionWalkCallback g_frictionWalkCallback20d1730;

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

    static void VisitCollisionObjectTree(NiAVObject* top, FrictionWalkParams* params, FrictionWalkCallback callback);

    static bool SetHavokFrictionRecursive(NiAVObject* top, float friction, bool includeChildren, bool force);
};
