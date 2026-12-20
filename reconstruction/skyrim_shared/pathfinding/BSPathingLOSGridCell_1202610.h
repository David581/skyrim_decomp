// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLOSGridCell::unk08, BSPathingLOSGridCell::unk10, BSPathingLOSGridCell::unk28: GUESS(low); offsets from the image, purposes unknown
// BSPathingLOSGridCell: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BSPathingLOSGridCell
{
public:
    virtual ~BSPathingLOSGridCell();

    std::uint8_t unk08[0x8];  // 08
    BSTArray<void*> unk10;  // 10
    std::uint8_t unk28[0x10];  // 28
};
static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "the size its deleting destructor passes to the delete");
