// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESActorBaseData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESActorBaseData::unk08, TESActorBaseData::unk40: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESActorBaseData : public BaseFormComponent
{
public:
    virtual ~TESActorBaseData();

    std::uint8_t unk08[0x38];  // 08
    BSTArray<void*> unk40;  // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "the size its deleting destructor passes to the delete");
