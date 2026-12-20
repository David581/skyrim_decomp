// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, ExtraLinkedRefChildren: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSExtraData::unk08, ExtraLinkedRefChildren::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    std::uint8_t unk08[0x8];  // 08
};

class ExtraLinkedRefChildren : public BSExtraData
{
public:
    ExtraLinkedRefChildren();
    virtual ~ExtraLinkedRefChildren() = default;  // frees the small array at 0x10

    BSTSmallArray<void*> unk10;  // 10
};
static_assert(sizeof(ExtraLinkedRefChildren) == 0x30, "the size the deleting destructor frees");
