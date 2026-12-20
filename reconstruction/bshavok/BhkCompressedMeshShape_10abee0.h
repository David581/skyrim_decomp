// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_count3338818, BhkCompressedMeshShape::unk08, BhkCompressedMeshShape::unk28: GUESS(low); offsets from the image, purposes unknown
// bhkShapeCollection, BhkCompressedMeshShape: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BhkCompressedMeshShape: EXE_RTTI; the RTTI name is bhkCompressedMeshShape, capitalised as the file name must be
// BhkCompressedMeshShape::Function1082b90: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

extern std::uint32_t g_count3338818;

class bhkShapeCollection
{
public:
    virtual ~bhkShapeCollection();  // callee at 0x10c9b50
};

class BhkCompressedMeshShape : public bhkShapeCollection
{
public:
    virtual ~BhkCompressedMeshShape();
    void Function1082b90();  // callee at 0x1082b90

    std::uint8_t unk08[0x20];  // 08
    NiPointer<NiRefObject> unk28;  // 28
};
static_assert(sizeof(BhkCompressedMeshShape) == 0x30, "the size the deleting destructor frees");
