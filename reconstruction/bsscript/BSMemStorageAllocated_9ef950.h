// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapBlock, HeapBlock::ptr: GUESS(low) STANDIN
// BSMemStorage, BSMemStorageAllocated, BSMemStorageHeapAllocator: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSMemStorageAllocated::unk08, BSMemStorageAllocated::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BSMemStorageHeapAllocator;

template <class>
class BSMemStorageAllocated;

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

class BSMemStorage
{
public:
    virtual ~BSMemStorage();  // callee at 0xec16c0
};

template <>
class BSMemStorageAllocated<BSMemStorageHeapAllocator> : public BSMemStorage
{
public:
    virtual ~BSMemStorageAllocated();

    std::uint8_t unk08[0x20];  // 08
    HeapBlock unk28;  // 28
};
static_assert(sizeof(BSMemStorageAllocated<BSMemStorageHeapAllocator>) == 0x30, "the size the deleting destructor frees");
