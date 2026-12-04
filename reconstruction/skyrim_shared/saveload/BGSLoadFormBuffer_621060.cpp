// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x621060 BGSLoadFormBuffer::Function621060
// Adapted bodies: none
#include "BGSLoadFormBuffer_621060.h"

void BGSLoadFormBuffer::Function621060(void* a_data, std::uint32_t a_count)
{
    std::uint32_t derived = Function6204c0(a_data, a_count);
    Function6210b0(a_data, a_count, derived);
}
