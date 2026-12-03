// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objac4ad0, Functionac4ad0, Routerac4ad0, Allocatorac4ad0, Free, allocator, s_routerSlotac4ad0, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorac4ad0
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routerac4ad0
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorac4ad0* allocator;    // 58
};

extern std::uint32_t s_routerSlotac4ad0;

class Objac4ad0
{
public:
    static void Functionac4ad0(void* a_memory);
};
