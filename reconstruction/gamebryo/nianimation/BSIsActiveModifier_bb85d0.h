// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIsActiveModifier: EXE_RTTI
// BSIsActiveModifier::BSIsActiveModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionbb85d0, gAllocatorTlsIndex, TlsGetValue, ThreadAllocatorData, ThreadHeap, Allocate, sizeTag, AllocatedBlockbb85d0, operator new, unk00, unk10, heap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t gAllocatorTlsIndex;

class ThreadHeap
{
public:
    virtual void  Slot0();
    virtual void* Allocate(std::size_t a_size);
};

struct ThreadAllocatorData
{
    std::uint8_t unk00[0x58];
    ThreadHeap*  heap;  // 58
};

// The start of a freshly allocated block, as operator new sees it: the size is recorded at 0x08.
struct AllocatedBlockbb85d0
{
    std::uint8_t  unk00[0x8];
    std::uint16_t sizeTag;  // 08
};
static_assert(offsetof(AllocatedBlockbb85d0, sizeTag) == 0x8, "sizeTag position");

class BSIsActiveModifier
{
public:
    BSIsActiveModifier(const BSIsActiveModifier& a_rhs) noexcept;

    // Takes the block from the calling thread's heap and records the block size in its header.
    static void* operator new(std::size_t a_size)
    {
        auto* data = static_cast<ThreadAllocatorData*>(TlsGetValue(gAllocatorTlsIndex));
        void* block = data->heap->Allocate(a_size);
        static_cast<AllocatedBlockbb85d0*>(block)->sizeTag = static_cast<std::uint16_t>(a_size);
        return block;
    }

    // Returns a copy of this modifier.
    BSIsActiveModifier* Functionbb85d0() const;

    std::uint8_t unk00[0x60];
};
static_assert(sizeof(BSIsActiveModifier) == 0x60, "BSIsActiveModifier size");
