// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cd20 (unmapped/support/Obj19cd20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// TlsEntry59e280, TlsTable59e280, Obj59e280, GetOrCreateThreadValue: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);
    __declspec(dllimport) std::int32_t __stdcall TlsSetValue(std::uint32_t a_index, void* a_value);
    __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
}

struct TlsEntry59e280
{
    std::uint32_t threadId;  // 00
    std::uint32_t unk04;     // 04
    void* value;             // 08
};

struct TlsTable59e280
{
    std::uint32_t maxSlots;  // 00
    std::uint32_t tlsIndex;  // 04
    TlsEntry59e280* entries; // 08
    long nextSlot;           // 10
};

struct Obj59e280
{
    virtual ~Obj59e280();
    virtual void* CreateSlot(std::uint32_t a_slot);

    void* GetOrCreateThreadValue();  // compared: 0x59e280

    std::uint8_t unk08[0x20];  // 08
    TlsTable59e280* table;     // 28
};
