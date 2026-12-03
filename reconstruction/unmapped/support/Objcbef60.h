// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbef60, Functioncbef60, Routercbef60, Allocatorcbef60, Allocate, allocator, s_routerSlotcbef60, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorcbef60
{
public:
    virtual void  Unk00();                         // 00
    virtual void* Allocate(std::int32_t a_size);  // 01
};

// Per-thread data reached through a thread-local slot.
struct Routercbef60
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorcbef60* allocator;    // 58
};

extern std::uint32_t s_routerSlotcbef60;

class Objcbef60
{
public:
    static void* Functioncbef60(std::size_t a_size);
};
