// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, CombatPathingDebugData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingDebugData::unk08, CombatPathingDebugData::unk10, CombatPathingDebugData::unk28, CombatPathingDebugData::unk40, CombatPathingDebugData::unk58, CombatPathingDebugData::unk60: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

class CombatObject
{
public:
    virtual ~CombatObject();  // callee at 0x854f30
};

class CombatPathingDebugData : public CombatObject
{
public:
    CombatPathingDebugData();
    virtual ~CombatPathingDebugData() = default;

    std::uint8_t unk08[0x8];  // 08
    BSTArray<void*> unk10;  // 10
    BSTArray<void*> unk28;  // 28
    BSTArray<void*> unk40;  // 40
    BSTSmartPointer<CountedObject> unk58;  // 58
    std::uint8_t unk60[0x8];  // 60
};
static_assert(sizeof(CombatPathingDebugData) == 0x68, "the size the deleting destructor frees");
