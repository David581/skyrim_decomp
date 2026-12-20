// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathing::EdgeFoundVisitor, SortIntersectingEdgesFunctor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SortIntersectingEdgesFunctor::unk08, SortIntersectingEdgesFunctor::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BSPathing
{
public:
    struct EdgeFoundVisitor
    {
    public:
        virtual ~EdgeFoundVisitor() {}
    };
};

struct SortIntersectingEdgesFunctor : public BSPathing::EdgeFoundVisitor
{
public:
    virtual ~SortIntersectingEdgesFunctor();

    BSScrapArray<void*> unk08;  // 08
    std::uint8_t unk28[0x20];  // 28
};
static_assert(sizeof(SortIntersectingEdgesFunctor) == 0x48, "the size its deleting destructor passes to the delete");
