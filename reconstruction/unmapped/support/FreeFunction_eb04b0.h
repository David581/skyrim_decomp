// Source exposure: mixed (the pinned image listing; names of the Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the Fallout 4 decompilation.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_1_o2.cpp:265
// NiFixedAllocator_eb04b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class NiFixedAllocator of NiFixedAllocator_eb0530.h, which has no type for the chunks and no count
// NiFixedAllocator_eb04b0::Chunk, NiFixedAllocator_eb04b0::Chunk::data, NiFixedAllocator_eb04b0::Chunk::firstAvailableBlock, NiFixedAllocator_eb04b0::Chunk::blocksAvailable: GUESS(low); after the Fallout 4 decompilation, which has them with Hungarian prefixes in NiFixedAllocator
// NiFixedAllocator_eb04b0::blockSize, NiFixedAllocator_eb04b0::numBlocks, NiFixedAllocator_eb04b0::chunks, NiFixedAllocator_eb04b0::numChunks, NiFixedAllocator_eb04b0::maxNumChunks: GUESS(low); after the Fallout 4 decompilation, which has them with Hungarian prefixes
// NiFixedAllocator_eb04b0::AddChunk, Reallocate_eacb50, a_chunk, a_mem, a_size, index, newNumChunks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Resizes a block of memory; the sibling of the function at 0xeac850 with other event numbers.
void* Reallocate_eacb50(void* a_mem, std::size_t a_size);

// Hands out blocks of one size from a growing list of chunks.
class NiFixedAllocator_eb04b0
{
public:
    struct Chunk
    {
        std::uint8_t* data;                 // 00
        std::uint8_t  firstAvailableBlock;  // 08
        std::uint8_t  blocksAvailable;      // 09
    };
    static_assert(sizeof(Chunk) == 0x10, "NiFixedAllocator_eb04b0::Chunk size");

    // Appends one chunk to the list.
    void AddChunk(const Chunk& a_chunk);  // compared: 0xeb04b0

    std::size_t  blockSize;     // 00
    std::uint8_t numBlocks;     // 08
    Chunk*       chunks;        // 10
    std::size_t  numChunks;     // 18
    std::size_t  maxNumChunks;  // 20
};
static_assert(offsetof(NiFixedAllocator_eb04b0, chunks) == 0x10, "NiFixedAllocator_eb04b0::chunks offset");
static_assert(offsetof(NiFixedAllocator_eb04b0, maxNumChunks) == 0x20, "NiFixedAllocator_eb04b0::maxNumChunks offset");
