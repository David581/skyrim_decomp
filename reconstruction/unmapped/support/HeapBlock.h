// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HeapBlock: STANDIN GUESS(low)
// unk00, unk08, unk10, unk18, InitAsFree: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class HeapBlock {
public:
    // Marks the block as free with the given size and clears its link pointers.
    void InitAsFree(std::uint64_t size);  // compared: 0xced2b0

    std::uint64_t unk00;
    void*         unk08;
    void*         unk10;
    void*         unk18;
};
static_assert(offsetof(HeapBlock, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(HeapBlock, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(HeapBlock, unk18) == 0x18, "unk18 sits at 0x18");
