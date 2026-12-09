// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkLocalFrame, hkReferencedObject, hkBaseObject: EXE_RTTI
// hkLocalFrame::dtor, m_memSizeAndFlags, m_referenceCount: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter, HeapAllocator, ReleaseBlock, heap58, g_hkMemoryRouterTlsSlot325a844, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index) noexcept;

// The per-thread allocator set; only the heap allocator at 0x58 is used here.
class HeapAllocator
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void ReleaseBlock(void* block, std::int32_t byteCount) noexcept = 0;
};

struct hkMemoryRouter
{
    std::uint8_t   unk00[0x58];
    // 58
    HeapAllocator* heap58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot325a844;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    // Blocks carry their own size unless the size word is the 0xFFFF marker.
    static void operator delete(void* block, std::size_t byteCount)
    {
        auto* object = static_cast<hkReferencedObject*>(block);
        std::uint16_t stored = object->m_memSizeAndFlags;
        std::int32_t size = (stored == 0xFFFFu) ? static_cast<std::int32_t>(byteCount) : static_cast<std::int32_t>(stored);
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot325a844));
        router->heap58->ReleaseBlock(block, size);
    }

    // 08
    std::uint16_t m_memSizeAndFlags;
    // 0A
    std::int16_t  m_referenceCount;
    // 0C
    std::uint32_t unk0C;
};

class hkLocalFrame : public hkReferencedObject
{
public:
    hkLocalFrame();
    // Implicit virtual destructor; its deleting form is the compared function.
};
static_assert(0x10 == sizeof(hkLocalFrame), "a local frame holds only the referenced-object header");
