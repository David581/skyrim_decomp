// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// Size, GetMemoryStats, ContainsBlockImpl, AllocateAlignImpl, DeallocateAlignImpl, TryAllocateImpl, GetName, Allocate, Deallocate, PointerInHeap, TotalSize, GetHeapStats, ShouldTrySmallBlockPools, GetPageSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::Functioncec170 (CrashLogger placeholder name sub_140C0E6A0 not kept), ReserveRegion, pad08, reserveSize48, pad50, reserveFlags58, pad60, region80, pad88, blockTableA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap
{
public:
    virtual ~MemoryHeap();                                                       // 00
    virtual std::size_t Size(const void* a_mem) const = 0;                       // 01
    virtual void        GetMemoryStats(void* a_stats) = 0;                       // 02
    virtual bool        ContainsBlockImpl(const void* a_block) const = 0;        // 03
    virtual void*       AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;  // 04
    virtual void        DeallocateAlignImpl(void*& a_block) = 0;                 // 05
    virtual void*       TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;    // 06
    virtual const char* GetName() const = 0;                                     // 07
    virtual void*       Allocate(std::size_t a_size, std::uint32_t a_alignment) = 0;           // 08
    virtual void        Deallocate(void* a_mem, std::uint32_t a_arg) = 0;        // 09
    virtual bool        PointerInHeap(const void* a_pointer) const = 0;          // 0A
    virtual std::size_t TotalSize(const void* a_pointer) const = 0;              // 0B
    virtual void        GetHeapStats(void* a_stats, bool a_fullBlockInfo) = 0;   // 0C
    virtual bool        ShouldTrySmallBlockPools(std::size_t a_size, std::uint32_t a_context) = 0;  // 0D
    virtual std::uint32_t GetPageSize() const = 0;                               // 0E
    virtual void*       ReserveRegion(std::size_t a_size, std::uint64_t a_flags) = 0;          // 0F

    void Functioncec170();  // compared: 0xcec170

    std::uint8_t  pad08[0x40];
    std::size_t   reserveSize48;   // 48
    std::uint8_t  pad50[0x8];
    std::uint64_t reserveFlags58;  // 58
    std::uint8_t  pad60[0x20];
    void*         region80;        // 80
    std::uint8_t  pad88[0x20];
    void*         blockTableA8[0x40];  // A8
};
