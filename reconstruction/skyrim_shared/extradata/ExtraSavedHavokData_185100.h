// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraSavedHavokData: EXE_RTTI
// BSExtraDataStand, SavedHavokBlock185100, HeapStand185100, ReleaseData185100, InitHeap185100, Free, savedData, bytes, next, g_heapBlock369a810, g_heapGuard369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine heap object and its once-init guard.
class HeapStand185100
{
public:
    void Free(void* block, bool alignedBlock);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern HeapStand185100 g_heapBlock369a810;
extern std::uint32_t g_heapGuard369ac98;
void InitHeap185100(HeapStand185100* heap, std::uint32_t* guard);

// Saved Havok data block; it lives on the engine heap.
struct SavedHavokBlock185100
{
    static void operator delete(void* block)
    {
        if (g_heapGuard369ac98 != 2) {
            InitHeap185100(&g_heapBlock369a810, &g_heapGuard369ac98);
        }
        g_heapBlock369a810.Free(block, false);
    }

    std::uint8_t bytes[1];
};

class BSExtraDataStand
{
public:
    virtual ~BSExtraDataStand();

    BSExtraDataStand* next;
};

class ExtraSavedHavokData : public BSExtraDataStand
{
public:
    // Frees the saved block and clears the pointer.
    void ReleaseData185100();

    SavedHavokBlock185100* savedData;
};
static_assert(sizeof(ExtraSavedHavokData) == 0x18, "saved havok extra size");
