// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::WStringBuffer, pText, Length, Reserved: SYMBOLS(fo4-pdb)
// Scaleform::WStringBuffer::~WStringBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// Functione2e500, WStringBufferReserved, pBuffer, pUnused, WStringAllocator, g_wstringAllocator, Slot0 to Slot12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WStringBufferReserved
{
    void* pBuffer;
    void* pUnused;
};

struct WStringBuffer
{
    wchar_t* pText;
    std::uint64_t Length;
    WStringBufferReserved Reserved;
};
static_assert(sizeof(WStringBuffer) == 0x20, "WStringBuffer size");

class WStringAllocator
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12(void* a_ptr);
};

extern WStringAllocator* g_wstringAllocator;

void Functione2e500(WStringBuffer* a_buffer);
