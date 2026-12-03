// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11313b0, Function11313b0, Router11313b0, Allocator11313b0, Free, allocator, s_routerSlot11313b0, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocator11313b0
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Router11313b0
{
    std::uint8_t     unk00[0x58];  // 00
    Allocator11313b0* allocator;    // 58
};

extern std::uint32_t s_routerSlot11313b0;

class Obj11313b0
{
public:
    static void Function11313b0(void* a_memory);
};
