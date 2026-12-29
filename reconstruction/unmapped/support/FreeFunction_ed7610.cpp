// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x638080 (reconstruction/unmapped/support/ScrapHeap_638080.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed7610 GetScratchBuffer_ed7610
// CI hash: 0xed7610 ?GetScratchBuffer_ed7610@@YA_NPEAXAEAPEAX1AEAI@Z
// Adapted bodies: the compared body, from its twin 0x638080 (reconstruction/unmapped/support/ScrapHeap_638080.cpp)
#include "FreeFunction_ed7610.h"

// Gives one new buffer of 1024 bytes in both places, and returns whether there is one.
bool GetScratchBuffer_ed7610(void*, void*& a_first, void*& a_second, std::uint32_t& a_count)
{
    a_count = 1;
    ScopedTlsTag_638080 tagGuard(8);
    void* const         buffer = MemoryManager::Instance().Allocate(1024, 128, true);
    a_first = buffer;
    a_second = buffer;
    return buffer != nullptr;
}
