// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkWorldMemoryAvailableWatchDog, hkReferencedObject, hkBaseObject: EXE_RTTI
// m_memSizeAndFlags_8, m_referenceCount_A: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, hkMemoryAllocator::FreeBlock, hkMemoryAllocator::Unused00, hkMemoryAllocator::Unused01, hkMemoryRouter::heapAllocator, hkMemoryRouter::unk00, g_hkRouterTlsIndex325a844, unkC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

class hkMemoryAllocator
{
public:
    virtual void Unused00() = 0;
    virtual void Unused01() = 0;
    virtual void FreeBlock(void* block, std::int32_t byteCount) noexcept = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    // 58
    hkMemoryAllocator* heapAllocator;
};

extern std::uint32_t g_hkRouterTlsIndex325a844;

class hkBaseObject
{
public:
    hkBaseObject();
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    hkReferencedObject();

    // Returns a block to the calling thread's heap; the size word holds the block size unless it is the 0xFFFF marker.
    static void operator delete(void* block, std::size_t byteCount)
    {
        const std::uint16_t recorded = static_cast<hkReferencedObject*>(block)->m_memSizeAndFlags_8;
        const std::int32_t freed = recorded == 0xFFFF ? static_cast<std::int32_t>(byteCount) : recorded;
        auto* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkRouterTlsIndex325a844));
        router->heapAllocator->FreeBlock(block, freed);
    }

    // 08
    std::uint16_t m_memSizeAndFlags_8;
    // 0A
    std::int16_t m_referenceCount_A;
    // 0C
    std::uint32_t unkC;
};

class hkWorldMemoryAvailableWatchDog : public hkReferencedObject
{
public:
    hkWorldMemoryAvailableWatchDog();
    ~hkWorldMemoryAvailableWatchDog() override;
};
static_assert(0x10 == sizeof(hkWorldMemoryAvailableWatchDog), "watchdog footprint");
