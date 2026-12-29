// Source exposure: mixed (community declarations, symbol and sibling names through the included header, the pinned image listing and its run-time type information).
// Code origin: the array and string from skyrim/interface/FreeFunction_90c750.h, with the allocator of bscore/BSTArray_10da30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Deallocate, BSTArrayHeapAllocator::QBuffer: SYMBOLS(tesv-2013-map)
// SplitStringa70300, a_text, a_delimiter, a_out, a_keepEmpty: GUESS(low)
#pragma once

#include "skyrim/interface/FreeFunction_90c750.h"

// The array owns a heap allocation. The other allocator header includes a different string definition.
class BSTArrayHeapAllocator
{
public:
    void Deallocate();  // callee at 0xce0ed0

    // Start of the array's element storage.
    void* QBuffer() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArray<BSString, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

void SplitStringa70300(const char* a_text, const char* a_delimiter, BSTArray<BSString, BSTArrayHeapAllocator>& a_out, bool a_keepEmpty);
