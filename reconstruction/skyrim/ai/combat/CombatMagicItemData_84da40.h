// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemTraversalFunctor, CombatMagicItemData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatMagicItemData::unk08, CombatMagicItemData::unk20, CombatMagicItemData::unk28, CombatMagicItemData::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor() {}
};

class CombatMagicItemData : public MagicItemTraversalFunctor
{
public:
    CombatMagicItemData();
    virtual ~CombatMagicItemData() = default;

    std::uint8_t unk08[0x18];  // 08
    HandleReference unk20;  // 20
    HandleReference unk28;  // 28
    std::uint8_t unk30[0x20];  // 30
};
static_assert(sizeof(CombatMagicItemData) == 0x50, "the size the deleting destructor frees");
