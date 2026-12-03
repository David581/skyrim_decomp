// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb71020, Functionb71020, Routerb71020, Allocatorb71020, Free, allocator, s_routerSlotb71020, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorb71020
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routerb71020
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorb71020* allocator;    // 58
};

extern std::uint32_t s_routerSlotb71020;

class Objb71020
{
public:
    static void Functionb71020(void* a_memory);
};
