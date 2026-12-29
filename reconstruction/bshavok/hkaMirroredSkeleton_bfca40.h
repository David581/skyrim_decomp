// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton: CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what the function uses is declared
// GetMemoryBlocks, MemoryBlockbfca40, Set, a_data, a_count, a_elementSize, GetNumBones, a_blocks, data, size, unk00, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
// unk08, unk40, unk48: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// A block of memory: where it starts and how long it is.
struct MemoryBlockbfca40
{
    // Notes a table of a_count elements of the given size.
    void Set(const void* a_data, std::int32_t a_count, std::int32_t a_elementSize)
    {
        data = a_data;
        size = a_count * a_elementSize;
    }

    const void*  data;  // 00
    std::int32_t size;  // 08
};
static_assert(sizeof(MemoryBlockbfca40) == 0x10, "the step between two blocks");

class hkaMirroredSkeleton
{
public:
    std::int32_t GetNumBones() const;                           // callee at 0xbfd1b0, declared only
    void GetMemoryBlocks(MemoryBlockbfca40* a_blocks) const;  // compared: 0xbfca40

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::int16_t* unk10;  // 10, one entry for each bone
    std::uint64_t unk18;  // 18
    std::int16_t* unk20;  // 20, one entry for each bone
    std::uint64_t unk28;  // 28
    float (*unk30)[4];          // 30, one entry for each bone and one more
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(offsetof(hkaMirroredSkeleton, unk20) == 0x20, "second table offset");
static_assert(offsetof(hkaMirroredSkeleton, unk30) == 0x30, "third table offset");
static_assert(sizeof(hkaMirroredSkeleton) == 0x50, "the size the first block has");
