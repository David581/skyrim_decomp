// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpShapeContainer, hkpShapeCollection, hkPackedNiTriStripsShape: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkPackedNiTriStripsShape::unk30, hkPackedNiTriStripsShape::unk98, hkPackedNiTriStripsShape::unkA0, hkpShape::unk10, hkpShapeCollection::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "gamebryo/nimain/NiPointer.h"

class hkpShape : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpShape() = default;

    std::uint8_t unk10[0x10];  // 10
};

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer() {}
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    virtual ~hkpShapeCollection() = default;

    std::uint8_t unk28[0x8];  // 28
};

class hkPackedNiTriStripsShape : public hkpShapeCollection
{
public:
    virtual ~hkPackedNiTriStripsShape();

    std::uint8_t unk30[0x68];  // 30
    NiPointer<NiRefObject> unk98;  // 98
    std::uint8_t unkA0[0x20];  // A0
};
static_assert(sizeof(hkPackedNiTriStripsShape) == 0xc0, "the size its deleting destructor passes to the delete");
