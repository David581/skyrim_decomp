// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objab55e0, Functionab55e0, Routerab55e0, Allocatorab55e0, Allocate, allocator, s_routerSlotab55e0, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorab55e0
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routerab55e0
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorab55e0* allocator;    // 58
};

extern std::uint32_t s_routerSlotab55e0;

class Objab55e0
{
public:
    static void* Functionab55e0(std::size_t a_size);
};
