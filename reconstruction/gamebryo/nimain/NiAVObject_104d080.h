// Source exposure: mixed (CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// Function104d080, Walk104d080Params, Walk104d080Callback, g_walkCallback20d1718, context, recurse, mode, setting, gap09, gap14, flagWord, kHasHavokBit, gap08, top, includeChildren, force, bsx, params, HasHavokFlag, walked: GUESS(low)
// NiAVObject::Function104d080 (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

// The parameter block the collision walk hands to its callback; this walk
// carries one switch widened to a word.
struct Walk104d080Params
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    std::uint32_t setting;
    std::uint8_t  gap14[0x1C];
};
static_assert(0x10 == offsetof(Walk104d080Params, setting), "value the walk hands on");
static_assert(0x30 == sizeof(Walk104d080Params), "walk parameter block size");

using Walk104d080Callback = void (*)(bhkWorldObject*, Walk104d080Params*);

// callback this walk installs; a writable data pointer, tested before use
extern Walk104d080Callback g_walkCallback20d1718;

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

    static void VisitCollisionObjectTree(NiAVObject* top, Walk104d080Params* params, Walk104d080Callback callback);

    static bool Function104d080(NiAVObject* top, bool setting, bool includeChildren, bool force);
};
