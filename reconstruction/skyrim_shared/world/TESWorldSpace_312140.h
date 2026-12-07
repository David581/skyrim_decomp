// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function312140, TESWorldSpace::buffer350, g_heapGuard369ac98, g_heapInstance369a810, HeapEnsure_cde810, HeapFree_cde6a0: GUESS(low); the heap singleton, its init guard and its release call as seen at the listing's addresses
// HeapDeallocate312140, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_heapGuard369ac98;
extern std::uint8_t  g_heapInstance369a810[1];
void HeapEnsure_cde810(void* a_heap, std::uint32_t* a_state);
void HeapFree_cde6a0(void* a_heap, void* a_block, bool a_aligned);

// Returns a block to the game heap, making sure the heap is set up first; never throws.
inline void HeapDeallocate312140(void* a_block) noexcept
{
    if (g_heapGuard369ac98 != 2u) {
        HeapEnsure_cde810(g_heapInstance369a810, &g_heapGuard369ac98);
    }
    HeapFree_cde6a0(g_heapInstance369a810, a_block, false);
}

class TESWorldSpace
{
public:
    // Returns the owned buffer to the game heap and clears the pointer.
    void Function312140();

    std::uint8_t unk00[0x350];
    void*        buffer350;
};
static_assert(offsetof(TESWorldSpace, buffer350) == 0x350, "buffer pointer offset");
