// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc70a00, Functionc70a00, Routerc70a00, Allocatorc70a00, Allocate, allocator, s_routerSlotc70a00, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorc70a00
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routerc70a00
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorc70a00* allocator;    // 58
};

extern std::uint32_t s_routerSlotc70a00;

class Objc70a00
{
public:
    static void* Functionc70a00(std::size_t a_size);
};
