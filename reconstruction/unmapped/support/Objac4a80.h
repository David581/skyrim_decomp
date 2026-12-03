// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objac4a80, Functionac4a80, Routerac4a80, Allocatorac4a80, Allocate, allocator, s_routerSlotac4a80, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorac4a80
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routerac4a80
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorac4a80* allocator;    // 58
};

extern std::uint32_t s_routerSlotac4a80;

class Objac4a80
{
public:
    static void* Functionac4a80(std::size_t a_size);
};
