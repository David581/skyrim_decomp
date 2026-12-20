// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject::unk08, bhkBlendCollisionObject::unk10, bhkBlendCollisionObject::unk18: GUESS(low); offsets from the image, purposes unknown
// bhkBlendCollisionObject, WeaponObject: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiAVObject, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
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

    std::uint8_t unk08[0x8];  // 08
    NiAVObject* unk10;  // 10
    std::uint8_t unk18[0x30];  // 18
};

class WeaponObject : public bhkBlendCollisionObject
{
public:
    virtual ~WeaponObject();
};
static_assert(sizeof(WeaponObject) == 0x48, "the size its deleting destructor passes to the delete");
