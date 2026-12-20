// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, CombatMagicCaster, CombatMagicCasterReanimate: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatMagicCaster::unk08, CombatMagicCaster::unk10, CombatMagicCasterReanimate::unk18, CombatMagicCasterReanimate::unk20, CombatMagicCasterReanimate::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatObject
{
public:
    virtual ~CombatObject();  // callee at 0x854f30
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual ~CombatMagicCaster() {}

    std::uint8_t unk08[0x8];  // 08
    NiPointer<NiRefObject> unk10;  // 10
};

class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    virtual ~CombatMagicCasterReanimate();

    std::uint8_t unk18[0x8];  // 18
    NiPointer<NiRefObject> unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
};
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "the size the deleting destructor frees");
