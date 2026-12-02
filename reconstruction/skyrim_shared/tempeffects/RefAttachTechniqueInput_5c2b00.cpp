// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c2b00 BSTSmallArray::AppendIndex
// Adapted bodies: none
#include "RefAttachTechniqueInput_5c2b00.h"

// Owner differs from file name: this is a BSTSmallArray<T, N> append helper (sizeof(T) == 4)
// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t BSTSmallArray::AppendIndex() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 4);
}
