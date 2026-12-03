// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa65b0, Functionaa65b0, Routeraa65b0, Allocatoraa65b0, Free, allocator, s_routerSlotaa65b0, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatoraa65b0
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routeraa65b0
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatoraa65b0* allocator;    // 58
};

extern std::uint32_t s_routerSlotaa65b0;

class Objaa65b0
{
public:
    static void Functionaa65b0(void* a_memory);
};
