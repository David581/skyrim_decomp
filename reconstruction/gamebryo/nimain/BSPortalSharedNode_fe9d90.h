// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, BSPortalSharedNode: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSPortalSharedNode::unk128, BSPortalSharedNode::unk140, NiNode::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class NiNode
{
public:
    virtual ~NiNode();  // callee at 0xee19d0

    std::uint8_t unk08[0x120];  // 08
};

class BSPortalSharedNode : public NiNode
{
public:
    virtual ~BSPortalSharedNode();

    BSTArray<void*> unk128;  // 128
    std::uint64_t unk140;  // 140
};
static_assert(sizeof(BSPortalSharedNode) == 0x148, "the size its deleting destructor passes to the delete");
