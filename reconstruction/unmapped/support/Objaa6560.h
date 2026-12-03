// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objaa6560, Functionaa6560, Routeraa6560, Allocatoraa6560, Allocate, allocator, s_routerSlotaa6560, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatoraa6560
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routeraa6560
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatoraa6560* allocator;    // 58
};

extern std::uint32_t s_routerSlotaa6560;

class Objaa6560
{
public:
    static void* Functionaa6560(std::size_t a_size);
};
