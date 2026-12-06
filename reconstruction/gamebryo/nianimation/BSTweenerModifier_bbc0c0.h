// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSTweenerModifier: EXE_RTTI
// Functionbbc0c0, Constructbbc410, hkMemoryRouter, hkMemoryHeap, BlockAlloc, g_hkMemoryRouterTlsSlot, memSizeAndFlags, a_flag, blockSource, TlsGetValue: GUESS(low); provisional names and shapes
// BSTweenerModifier::vtable, hkMemoryHeap::Unk_00: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;

class hkMemoryHeap
{
public:
    virtual void* Unk_00();
    virtual void* BlockAlloc(int a_bytes);
};

struct hkMemoryRouter
{
    std::uint8_t  unk00[0x58];  // 00
    hkMemoryHeap* blockSource;         // 58
};

class BSTweenerModifier
{
public:
    static BSTweenerModifier* Functionbbc0c0(void* a_flag);

    void*         vtable;           // 00
    std::uint16_t memSizeAndFlags;  // 08
    std::uint8_t  unk0A[0xC6];  // 0A
};

BSTweenerModifier* Constructbbc410(BSTweenerModifier* a_object, void* a_flag);
