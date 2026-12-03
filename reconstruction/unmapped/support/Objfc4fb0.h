// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cd20 (unmapped/support/Obj19cd20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// TlsEntryfc4fb0, TlsTablefc4fb0, Objfc4fb0, GetOrCreateThreadValue: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);
    __declspec(dllimport) std::int32_t __stdcall TlsSetValue(std::uint32_t a_index, void* a_value);
    __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
}

struct TlsEntryfc4fb0
{
    std::uint32_t threadId;  // 00
    std::uint32_t unk04;     // 04
    void* value;             // 08
};

struct TlsTablefc4fb0
{
    std::uint32_t maxSlots;  // 00
    std::uint32_t tlsIndex;  // 04
    TlsEntryfc4fb0* entries; // 08
    long nextSlot;           // 10
};

struct Objfc4fb0
{
    virtual ~Objfc4fb0();
    virtual void* CreateSlot(std::uint32_t a_slot);

    void* GetOrCreateThreadValue();  // compared: 0xfc4fb0

    std::uint8_t unk08[0x20];  // 08
    TlsTablefc4fb0* table;     // 28
};
