// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// WeaponObject::unk08, WeaponObject::unk10, WeaponObject::unk18: GUESS(low); offsets from the image, purposes unknown
// bhkBlendCollisionObject, WeaponObject: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiAVObject, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24); names of the callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextScope.h"

class NiAVObject
{
public:
    static void MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool, bool);  // callee at 0x104ca70
};

class bhkBlendCollisionObject
{
public:
    virtual ~bhkBlendCollisionObject();  // callee at 0x108cdb0
};

class WeaponObject : public bhkBlendCollisionObject
{
public:
    virtual ~WeaponObject();

    std::uint8_t unk08[0x8];  // 08
    NiAVObject* unk10;  // 10
    std::uint8_t unk18[0x30];  // 18
};
static_assert(sizeof(WeaponObject) == 0x48, "the size the deleting destructor frees");
