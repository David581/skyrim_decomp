// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemTraversalFunctor, MagicItemDataCollector: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MagicItemDataCollector::unk10, MagicItemDataCollector::unk28, MagicItemTraversalFunctor::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor() {}

    std::uint8_t unk08[0x8];  // 08
};

class MagicItemDataCollector : public MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemDataCollector();

    BSTArray<void*> unk10;  // 10
    std::uint8_t unk28[0x28];  // 28
};
static_assert(sizeof(MagicItemDataCollector) == 0x50, "the size its deleting destructor passes to the delete");
