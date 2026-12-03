// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaaa720 hkMemoryAllocator::BufAlloc
// Adapted bodies: none
#include "hkMemoryAllocator_aaa720.h"

void* hkMemoryAllocator::BufAlloc(std::int32_t& a_reqNumBytesInOut)
{
    return BlockAlloc(a_reqNumBytesInOut);
}
