// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc6ae50, Functionc6ae50, Routerc6ae50, Allocatorc6ae50, Allocate, allocator, s_routerSlotc6ae50, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorc6ae50
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routerc6ae50
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorc6ae50* allocator;    // 58
};

extern std::uint32_t s_routerSlotc6ae50;

class Objc6ae50
{
public:
    static void* Functionc6ae50(std::size_t a_size);
};
