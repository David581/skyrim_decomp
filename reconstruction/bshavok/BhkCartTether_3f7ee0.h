// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkNiCollisionObject::unk08, bhkNiCollisionObject::unk10, BhkCartTether::unk28, BhkCartTether::unk30, bhkNiCollisionObject::unk18: GUESS(low); offsets from the image, purposes unknown
// bhkNiCollisionObject, BhkCartTether: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiAVObject, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// BhkCartTether: EXE_RTTI; the name in the image is bhkCartTether, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextScope.h"
#include "gamebryo/nimain/NiPointer.h"

class NiAVObject
{
public:
    static void MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool, bool);  // callee at 0x104ca70
};

class bhkNiCollisionObject
{
public:
    virtual ~bhkNiCollisionObject();  // callee at 0x106ae50

    std::uint8_t unk08[0x8];  // 08
    NiAVObject* unk10;  // 10
    std::uint8_t unk18[0x10];  // 18
};

class BhkCartTether : public bhkNiCollisionObject
{
public:
    virtual ~BhkCartTether();

    NiPointer<NiRefObject> unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(BhkCartTether) == 0x38, "the size its deleting destructor passes to the delete");
