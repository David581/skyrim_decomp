// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpPhantomCallbackShape, BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterCollisionManager::BhkPlaceableWater: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkPlaceableWater::unk28, hkpPhantomCallbackShape::unk10: GUESS(low); offsets from the image, purposes unknown
// BhkPlaceableWater: EXE_RTTI; the RTTI name is bhkPlaceableWater, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkpShape : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpShape() = default;
};

class hkpPhantomCallbackShape : public hkpShape
{
public:
    virtual ~hkpPhantomCallbackShape() = default;

    std::uint8_t unk10[0x10];  // 10
};

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();  // callee at 0x524ee0
    };

    class BhkPlaceableWater : public hkpPhantomCallbackShape, public BGSWaterCollisionManager::BGSWaterUpdateI
    {
    public:
        BhkPlaceableWater();
        virtual ~BhkPlaceableWater() = default;

        static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

        std::uint8_t unk28[0x48];  // 28
    };
    static_assert(sizeof(BhkPlaceableWater) == 0x70, "the size the deleting destructor frees");
};
