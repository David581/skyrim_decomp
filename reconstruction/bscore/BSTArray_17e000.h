// Source exposure: mixed (matched units of this repository through the included header, among them one adapted from the private FO4 sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: the array comes from the included header; the append follows the merged bscore/BSTArray_4e9760.h, which has it for the scratch storage only; the element is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapArray_17e000, Element17e000, unk00, unk04, a_other, item: GUESS(low); only the size and the two copied fields of the element are known
// Add: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "BSTArray_ce0a20.h"

// A heap array whose append builds the element in place. Add in the included header goes through ConstructItems instead.
template <class T>
class HeapArray_17e000 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Appends a copy of a_item; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            T* const item = this->QItems() + index;
            new (item) T(a_item);
        }
        return index;
    }
};

// An element of two fields that are copied one at a time.
struct Element17e000
{
    // Copies the two fields in order.
    Element17e000(const Element17e000& a_other) : unk00(a_other.unk00), unk04(a_other.unk04) {}

    float         unk00;  // 00  guess: a float, as in the merged Element124a9f0; only the width is certain
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Element17e000) == 0x08, "Element17e000 size");
