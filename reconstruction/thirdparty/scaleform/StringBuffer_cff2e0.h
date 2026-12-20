// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::StringBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformGlobalHeap: STANDIN GUESS(low)
// Scaleform::StringBuffer::Reserve: CRASHLOGGER_PDB(59818@2026.10.24)
// StringBuffer::pData, size, granularity, pHeap, unk08, unk20, ScaleformGlobalHeap::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Realloc, Free, GlobalHeapSlot3275ae0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The shared allocator interface; only the used slots are named.
struct ScaleformGlobalHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::uint32_t flags);
    virtual void* Realloc(void* block, std::size_t size);
    virtual void Free(void* block);
};

extern ScaleformGlobalHeap* GlobalHeapSlot3275ae0;

namespace Scaleform {

class StringBuffer
{
public:
    // Grows the buffer to a granularity-aligned capacity when the request is not smaller than the current size.
    void Reserve(std::size_t reserve);  // compared: 0xcff2e0

    char*            pData;
    std::uint8_t     unk08[8];
    std::size_t      size;
    std::size_t      granularity;
    std::uint8_t     unk20[8];
    ScaleformGlobalHeap* pHeap;
};
static_assert(offsetof(StringBuffer, size) == 0x10, "size sits at 0x10");
static_assert(offsetof(StringBuffer, granularity) == 0x18, "granularity sits at 0x18");
static_assert(offsetof(StringBuffer, pHeap) == 0x28, "pHeap sits at 0x28");

}  // namespace Scaleform
