// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapBlock, HeapBlock::ptr: GUESS(low) STANDIN
// BSSubIndexTriShape, BSSubIndexLandTriShape: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSSubIndexLandTriShape::unk08, BSSubIndexLandTriShape::unk178: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A block from the general heap, freed with its holder.
class HeapBlock
{
public:
    ~HeapBlock()
    {
        void* block = ptr;
        MemoryManager::Instance().Deallocate(block, false);
    }

    void* ptr;  // 00
};

class BSSubIndexTriShape
{
public:
    virtual ~BSSubIndexTriShape();  // callee at 0xff6610
};

class BSSubIndexLandTriShape : public BSSubIndexTriShape
{
public:
    virtual ~BSSubIndexLandTriShape();

    std::uint8_t unk08[0x170];  // 08
    HeapBlock unk178;  // 178
};
static_assert(sizeof(BSSubIndexLandTriShape) == 0x180, "the size the deleting destructor frees");
