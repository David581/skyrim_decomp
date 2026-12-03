// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1131320, Function1131320, Router1131320, Allocator1131320, Allocate, allocator, s_routerSlot1131320, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocator1131320
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Router1131320
{
    std::uint8_t     unk00[0x58];  // 00
    Allocator1131320* allocator;    // 58
};

extern std::uint32_t s_routerSlot1131320;

class Obj1131320
{
public:
    static void* Function1131320(std::size_t a_size);
};
