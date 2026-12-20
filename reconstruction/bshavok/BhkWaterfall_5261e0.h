// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpPhantomCallbackShape, BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterCollisionManager::BhkWaterfall: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BhkWaterfall::unk60, hkpShape::unk10, BGSWaterUpdateI::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkWaterfall: EXE_RTTI; the name in the image is bhkWaterfall, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkpShape : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpShape() = default;

    std::uint8_t unk10[0x10];  // 10
};

class hkpPhantomCallbackShape : public hkpShape
{
public:
    virtual ~hkpPhantomCallbackShape() = default;
};

namespace BGSWaterCollisionManager
{
    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();  // callee at 0x524ee0

        std::uint8_t unk08[0x38];  // 08
    };
}

namespace BGSWaterCollisionManager
{
    class BhkWaterfall : public hkpPhantomCallbackShape, public BGSWaterCollisionManager::BGSWaterUpdateI
    {
    public:
        virtual ~BhkWaterfall();

        std::uint8_t unk60[0x8];  // 60
    };
    static_assert(sizeof(BhkWaterfall) == 0x68, "the size its deleting destructor passes to the delete");
}
