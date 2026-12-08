// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDistTriggerModifier: EXE_RTTI
// BSDistTriggerModifier::Functionbb6c50, Functionbb6e50, TriggerBlockbb6c50, hkMemoryRouter, hkMemoryAllocator::AllocBlock, gHkMemoryRouterTlsSlotbb6c50, memSizeAndFlags, allocator58: GUESS(low)
// TriggerBlockbb6c50::vtable: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual void  Slot00() = 0;
    virtual void* AllocBlock(std::int32_t a_size) = 0;  // 01
};

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];
    hkMemoryAllocator* allocator58;
};

extern std::uint32_t gHkMemoryRouterTlsSlotbb6c50;

class BSDistTriggerModifier;

// A heap block that starts with a vtable pointer and a size word, as the Havok referenced objects do.
struct TriggerBlockbb6c50
{
    void*         vtable;           // 00
    std::uint16_t memSizeAndFlags;  // 08
    std::uint8_t  unk0A[0x76];
};
static_assert(sizeof(TriggerBlockbb6c50) == 0x80, "TriggerBlockbb6c50 size");

TriggerBlockbb6c50* Functionbb6e50(TriggerBlockbb6c50* a_block, BSDistTriggerModifier* a_owner);

class BSDistTriggerModifier
{
public:
    // Allocates a trigger block from the thread's memory router and constructs it for this modifier.
    TriggerBlockbb6c50* Functionbb6c50();  // compared: 0xbb6c50
};
