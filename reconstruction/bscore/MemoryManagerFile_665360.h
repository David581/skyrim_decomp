// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MemoryManagerFile, unk00, word, file, flags: GUESS(low)
// BSSystemFileec0710, DoGetSize: GUESS(low); declaration taken from the support unit's header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/BSSystemFileec0710.h"

class MemoryManagerFile
{
public:
    std::uint64_t unk00;  // 00

    // The same eight bytes at offset 0x08: as a file object passed to DoGetSize, and as a 32-bit flags word.
    union FileWord
    {
        BSSystemFileec0710 file;
        std::uint32_t      flags;
    } word;  // 08

    std::uint32_t Function665360();
};
static_assert(offsetof(MemoryManagerFile, word) == 0x08, "word offset");
