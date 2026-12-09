// Near miss: 55.2% | inline-set
// Source exposure: mixed (a community name list, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaf820 NiStandardAllocator::Deallocate
// Adapted bodies: none
#include "include/eaf820/NiStandardAllocator_eaf820.h"

void NiStandardAllocator::Deallocate(void* block, std::uint32_t eventType, std::size_t size)
{
    if (!block) {
        return;
    }
    if (eventType != 8 && eventType != 10 && size == static_cast<std::size_t>(-1)) {
        block = static_cast<std::uint8_t*>(block) - 4;
        size = *static_cast<const std::uint32_t*>(block);
    }
    if (size <= 0x100) {
        g_smallBlockPool3281568->ReturnBlock(block, size);
    } else {
        FreeOversizedBlock(block);
    }
}
