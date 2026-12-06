// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// SetRigidBodyMotionTypeRecursive, MotionType, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// RigidMotionWalkParams, RigidMotionWalkCallback, g_rigidMotionWalkCallback20d1740, context, recurse, mode, motionType, activate, gap09, gap14, gap1C, flagWord, kHasHavokBit, gap08, top, includeChildren, force, bsx, params, HasHavokFlag, walked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

// motion type value the walk hands to every rigid body; values are not named here
enum class MotionType : std::uint32_t
{
};

// The parameter block the collision walk hands to its callback; this walk
// carries a motion type and an activation switch widened to a word.
struct RigidMotionWalkParams
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    MotionType    motionType;
    std::uint8_t  gap14[0x4];
    // 18
    std::uint32_t activate;
    std::uint8_t  gap1C[0x14];
};
static_assert(0x18 == offsetof(RigidMotionWalkParams, activate), "switch the walk hands on");
static_assert(0x30 == sizeof(RigidMotionWalkParams), "walk parameter block size");

using RigidMotionWalkCallback = void (*)(bhkWorldObject*, RigidMotionWalkParams*);

// callback this walk installs; a writable data pointer, tested before use
extern RigidMotionWalkCallback g_rigidMotionWalkCallback20d1740;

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

    // whether the object's BSX flags carry the Havok bit
    bool HasHavokFlag()
    {
        BSXFlags* bsx = GetBSXFlags();
        return bsx && (bsx->flagWord & BSXFlags::kHasHavokBit);
    }

    static void VisitCollisionObjectTree(NiAVObject* top, RigidMotionWalkParams* params, RigidMotionWalkCallback callback);

    static bool SetRigidBodyMotionTypeRecursive(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate);
};
