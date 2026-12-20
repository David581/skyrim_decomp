// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xced2b0 HeapBlock::InitAsFree
// Adapted bodies: none
#include "HeapBlock.h"

// Marks the block as free with the given size and clears its link pointers.
void HeapBlock::InitAsFree(std::uint64_t size)
{
    unk00 = size | 0x4000000000000000ULL;
    unk10 = nullptr;
    unk18 = nullptr;
    unk08 = nullptr;
}
