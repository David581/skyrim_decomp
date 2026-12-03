// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc70a50, Functionc70a50, Routerc70a50, Allocatorc70a50, Free, allocator, s_routerSlotc70a50, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorc70a50
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routerc70a50
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorc70a50* allocator;    // 58
};

extern std::uint32_t s_routerSlotc70a50;

class Objc70a50
{
public:
    static void Functionc70a50(void* a_memory);
};
