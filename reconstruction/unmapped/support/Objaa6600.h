// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objaa6600, Functionaa6600, Routeraa6600, Allocatoraa6600, Free, allocator, s_routerSlotaa6600, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatoraa6600
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routeraa6600
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatoraa6600* allocator;    // 58
};

extern std::uint32_t s_routerSlotaa6600;

class Objaa6600
{
public:
    static void Functionaa6600(void* a_memory);
};
