// Source exposure: mixed (the pinned image listing and the project's sibling-derived mapper declarations).
// Code origin: reconstructed from the listing with bitmap calculations from SysAllocMapper_1185f10.h at 61baaae3d2.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1185c30 SysAllocMapper_1185f10::unmapRange
// Adapted bodies: getBitSize and getBitSet are defined and credited in SysAllocMapper_1185f10.h (CC0-1.0).
// getBitSize, getBitSet, UnmapPages, PageShift, pMapper, Segments, Memory, Size, PageCount, Footprint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via SysAllocMapper_1185f10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_f_o2.cpp:1177
// SysAllocMapper_1185f10: GUESS(low); partial view from SysAllocMapper_1185f10.h
// unmapRange, FindSegment_1185b80, ClearPages, keepBelow, keepAbove: GUESS(medium); segment lookup and masked range clear
// address, size, words, first, pages, last, firstWord, lastWord, firstBit, lastBit, i, index, segment: GUESS(medium); page interval and bitmap indices
#include "SysAllocMapper_1185f10_1185c30.h"

// Preserve the bits outside the released range in both endpoint words.
static inline void ClearPages(std::uint32_t* words, std::size_t first, std::size_t pages)
{
    const auto last = first + pages - 1;
    const auto firstWord = first >> 5;
    const auto lastWord = last >> 5;
    const auto firstBit = first & 31;
    const auto lastBit = last & 31;
    if (lastWord > firstWord) {
        words[firstWord] &= keepBelow[firstBit];
        for (auto i = firstWord + 1; i < lastWord; ++i) {
            words[i] = 0;
        }
        words[lastWord] &= keepAbove[lastBit];
    } else {
        words[firstWord] &= keepBelow[firstBit] | keepAbove[lastBit];
    }
}

// Requires a nonempty, page-aligned range in a mapped segment.
// Unmap those pages and return the containing segment's index.
std::uint64_t SysAllocMapper_1185f10::unmapRange(std::uint8_t* address, std::uint64_t size)
{
    const auto index = FindSegment_1185b80(address);
    auto& segment = Segments[index];
    pMapper->UnmapPages(address, size);

    const auto first = std::size_t((address - segment.Memory) >> PageShift);
    auto* words = getBitSet(segment.Memory, segment.Size);
    const auto pages = size >> PageShift;
    ClearPages(words, first, pages);
    segment.PageCount -= pages;
    Footprint -= pages << PageShift;
    return index;
}
