// Source exposure: mixed (a community name list, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaf820 NiStandardAllocator::Deallocate
// Adapted bodies: none
#include "NiStandardAllocator_eaf820.h"

namespace
{
union SizeWord
{
    std::uint8_t bytes[4];
    std::size_t  value;
};
}  // namespace

void NiStandardAllocator::Deallocate(void* block, std::uint32_t eventType, std::size_t size)
{
    if (!block) {
        return;
    }
    if (eventType != 8 && eventType != 10 && size == static_cast<std::size_t>(-1)) {
        block = static_cast<std::uint8_t*>(block) - 4;
        const auto* bytes = static_cast<const std::uint8_t*>(block);
        SizeWord word;
        word.bytes[0] = bytes[0];
        word.bytes[1] = bytes[1];
        word.bytes[2] = bytes[2];
        word.bytes[3] = bytes[3];
        size = word.value;
    }
    if (size <= 0x100) {
        g_smallBlockPool3281568->ReturnBlock(block, size);
    } else {
        FreeOversizedBlock(block);
    }
}
