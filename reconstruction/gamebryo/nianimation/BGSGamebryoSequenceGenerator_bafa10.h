// Source exposure: binary-analysis (names are guesses; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSGamebryoSequenceGenerator: EXE_RTTI
// TlsGetValue: OBSERVED; Windows API declaration
// Functionbafa10, HeapAllocator, MemoryRouter, g_memoryRouterTlsSlot, blockAlloc, heap, memSizeAndFlags, unk0A, unk10, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class HeapAllocator
{
public:
    virtual void* unk00(std::size_t a_size);       // 00
    virtual void* blockAlloc(std::size_t a_size);  // 08
};

struct MemoryRouter
{
    std::uint8_t   unk00[0x58];  // 00
    HeapAllocator* heap;         // 58
};

extern std::uint32_t g_memoryRouterTlsSlot;

class BGSGamebryoSequenceGenerator
{
public:
    BGSGamebryoSequenceGenerator(const BGSGamebryoSequenceGenerator& a_source);
    BGSGamebryoSequenceGenerator* Functionbafa10();  // allocates a 0x70 byte copy of this object

    virtual ~BGSGamebryoSequenceGenerator();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::uint8_t  unk0A[0x66];      // 0A
};

static_assert(sizeof(BGSGamebryoSequenceGenerator) == 0x70, "BGSGamebryoSequenceGenerator size");
