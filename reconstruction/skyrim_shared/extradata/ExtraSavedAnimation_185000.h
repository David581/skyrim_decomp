// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraSavedAnimation: EXE_RTTI
// BSExtraData, animationBuffer, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseBuffer185000, AnimationBlock185000, bytes, HeapAllocator185000, g_heapBlock369a810, g_heapGuard369ac98, InitHeap185000, Free: GUESS(low)
#pragma once

#include <cstdint>

// The engine heap object and its once-init guard.
class HeapAllocator185000
{
public:
    void Free(void* block, bool alignedBlock);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern HeapAllocator185000 g_heapBlock369a810;
extern std::uint32_t        g_heapGuard369ac98;
void InitHeap185000(HeapAllocator185000* heap, std::uint32_t* guard);

// Saved animation bytes; the block lives on the engine heap.
struct AnimationBlock185000
{
    static void operator delete(void* block)
    {
        if (g_heapGuard369ac98 != 2) {
            InitHeap185000(&g_heapBlock369a810, &g_heapGuard369ac98);
        }
        g_heapBlock369a810.Free(block, false);
    }

    std::uint8_t bytes[1];
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class ExtraSavedAnimation : public BSExtraData
{
public:
    // Frees the saved animation buffer and clears the pointer.
    void ReleaseBuffer185000();

    AnimationBlock185000* animationBuffer;
};
static_assert(sizeof(ExtraSavedAnimation) == 0x18, "saved animation extra size");
