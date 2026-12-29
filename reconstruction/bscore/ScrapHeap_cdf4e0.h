// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations).
// Code origin: the ScrapHeap body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_3_o2.cpp:637
// ScrapHeap: EXE_RTTI
// IMemoryStore: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// smallBlocks, freeList, lastBlock, baseAddress, endAddress, commitEnd, reserveSize, minCommit, totalAllocated, freeBlocks, activeBlocks, keepPages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScrapBlock, size, next, InsertFreeBlock, RoundToRegion, kRegionSize, a_maxSize, a_minCommit, a_block, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_type, unsigned long a_protect);

class IMemoryStore
{
public:
    IMemoryStore();           // callee at 0xcebd60
    virtual ~IMemoryStore();  // 00
};

// The header in front of every block of the heap.
struct ScrapBlock
{
    std::size_t size;  // 00
    ScrapBlock* next;  // 08
};

// Address space is handed out in regions of this size.
constexpr std::size_t kRegionSize = 0x10000;

inline std::size_t RoundToRegion(std::size_t a_size)
{
    return (a_size + kRegionSize - 1) & ~(kRegionSize - 1);
}

// A thread's heap for short-lived blocks: address space reserved once and committed as needed.
class ScrapHeap : public IMemoryStore
{
public:
    ScrapHeap(std::size_t a_maxSize, std::size_t a_minCommit);  // compared: 0xcdf4e0
    ~ScrapHeap() override;

    void InsertFreeBlock(ScrapBlock* a_block);  // callee at 0xcdff40

    void*         smallBlocks[6];  // 08
    void*         freeList;        // 38
    ScrapBlock*   lastBlock;       // 40
    char*         baseAddress;     // 48
    char*         endAddress;      // 50
    char*         commitEnd;       // 58
    std::size_t   reserveSize;     // 60
    std::size_t   minCommit;       // 68
    std::size_t   totalAllocated;  // 70
    std::uint64_t freeBlocks;      // 78
    std::uint64_t activeBlocks;    // 80
    std::uint32_t keepPages;       // 88
};
static_assert(offsetof(ScrapHeap, reserveSize) == 0x60, "ScrapHeap::reserveSize offset");
static_assert(sizeof(ScrapHeap) == 0x90, "ScrapHeap size");
