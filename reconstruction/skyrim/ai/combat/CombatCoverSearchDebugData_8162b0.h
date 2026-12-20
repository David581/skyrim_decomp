// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, CombatCoverSearchDebugData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatObject::unk08, CombatCoverSearchDebugData::unk10, CombatCoverSearchDebugData::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

class CombatObject
{
public:
    virtual ~CombatObject();  // callee at 0x854f30

    std::uint8_t unk08[0x8];  // 08
};

class CombatCoverSearchDebugData : public CombatObject
{
public:
    CombatCoverSearchDebugData();
    virtual ~CombatCoverSearchDebugData() = default;  // frees the array at 0x18 and releases the object at 0x10

    NiPointer<NiRefObject> unk10;  // 10
    BSTArray<void*> unk18;  // 18
};
static_assert(sizeof(CombatCoverSearchDebugData) == 0x30, "the size the deleting destructor frees");
