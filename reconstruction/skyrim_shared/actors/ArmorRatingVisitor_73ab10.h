// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::IItemChangeVisitor, ArmorRatingVisitorBase, ArmorRatingVisitor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ArmorRatingVisitor::unk08, ArmorRatingVisitor::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}
    };
};

class ArmorRatingVisitorBase : public InventoryChanges::IItemChangeVisitor
{
public:
    virtual ~ArmorRatingVisitorBase() = default;
};

class ArmorRatingVisitor : public ArmorRatingVisitorBase
{
public:
    ArmorRatingVisitor();
    virtual ~ArmorRatingVisitor() = default;  // frees the scratch array at 0x20

    std::uint8_t unk08[0x18];  // 08
    BSScrapArray<void*> unk20;  // 20
};
static_assert(sizeof(ArmorRatingVisitor) == 0x40, "the size the deleting destructor frees");
