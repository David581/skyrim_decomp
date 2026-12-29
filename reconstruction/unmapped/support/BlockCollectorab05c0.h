// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockCollectorab05c0, Add, AddKind1, GetAllocatedSize_ab0710, a_kind, a_owner, a_block, a_size, a_allocated: GUESS(low); the owner is not identified
// Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low); slots not called here
#pragma once

#include <cstdint>

int GetAllocatedSize_ab0710(const void* a_block, int a_size);  // callee at 0xab0710

// Collects blocks of memory; what happens to a block is up to the derived class.
class BlockCollectorab05c0
{
public:
    virtual void Slot00();                                                                               // 00
    virtual void Slot01();                                                                               // 01
    virtual void Slot02();                                                                               // 02
    virtual void Slot03();                                                                               // 03
    virtual void Slot04();                                                                               // 04
    virtual void Add(int a_kind, const void* a_owner, const void* a_block, int a_size, int a_allocated);  // 05

    // Adds a block of kind 1. When a_allocated is 0 it is asked from the heap.
    void AddKind1(const void* a_owner, const void* a_block, int a_size, int a_allocated);  // compared: 0xab05c0
};
