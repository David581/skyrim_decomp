// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11312e0, Function11312e0, Router11312e0, Allocator11312e0, Allocate, allocator, s_routerSlot11312e0, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocator11312e0
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Router11312e0
{
    std::uint8_t     unk00[0x58];  // 00
    Allocator11312e0* allocator;    // 58
};

extern std::uint32_t s_routerSlot11312e0;

class Obj11312e0
{
public:
    static void* Function11312e0(std::size_t a_size);
};
