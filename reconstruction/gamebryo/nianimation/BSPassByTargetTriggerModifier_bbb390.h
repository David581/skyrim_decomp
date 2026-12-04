// Source exposure: binary-analysis (names are guesses; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPassByTargetTriggerModifier: EXE_RTTI
// TlsGetValue: OBSERVED; Windows API declaration
// Functionbbb390, HeapAllocator, MemoryRouter, g_memoryRouterTlsSlot, blockAlloc, heap, memSizeAndFlags, unk0A, unk10, unk00, unk08: GUESS(low)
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

class BSPassByTargetTriggerModifier
{
public:
    BSPassByTargetTriggerModifier(const BSPassByTargetTriggerModifier& a_source);
    BSPassByTargetTriggerModifier* Functionbbb390();  // allocates a 0xA0 byte copy of this object

    virtual ~BSPassByTargetTriggerModifier();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::uint8_t  unk0A[0x96];      // 0A
};

static_assert(sizeof(BSPassByTargetTriggerModifier) == 0xA0, "BSPassByTargetTriggerModifier size");
