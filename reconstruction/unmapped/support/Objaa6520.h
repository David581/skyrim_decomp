// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa6520, Functionaa6520, Routeraa6520, Allocatoraa6520, Allocate, allocator, s_routerSlotaa6520, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatoraa6520
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routeraa6520
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatoraa6520* allocator;    // 58
};

extern std::uint32_t s_routerSlotaa6520;

class Objaa6520
{
public:
    static void* Functionaa6520(std::size_t a_size);
};
