// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14cd2d0 BSTArray<BSScript::Internal::SuspendedStack, BSTArrayHeapAllocator>::RemoveFast
// CI hash: 0x14cd2d0 ?RemoveFast@?$BSTArray@USuspendedStack@Internal@BSScript@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@USuspendedStack@Internal@BSScript@@@@V2@@Z
// Adapted bodies: BSTArray::RemoveFast, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_a_o2.cpp:766, there for an array of strings (CC0-1.0)
#include "BSTArray_14cd2d0.h"

// Removes one item without keeping the order of the rest.
template <class T, class Allocator>
BSTArrayIterator<T> BSTArray<T, Allocator>::RemoveFast(BSTArrayIterator<T> aWhere)
{
    const std::uint32_t index = IndexOf(aWhere);
    const std::uint32_t moved = Min(size - index - 1, 1u);
    GetData()[index].~T();
    MoveItems(GetData(), index, size - moved, moved, sizeof(T));
    --size;
    return BSTArrayIterator<T>(*this, index);
}

template class BSTArray<BSScript::Internal::SuspendedStack, BSTArrayHeapAllocator>;
