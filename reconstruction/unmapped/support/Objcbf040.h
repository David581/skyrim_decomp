// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbf040, Functioncbf040, Routercbf040, Allocatorcbf040, Free, allocator, s_routerSlotcbf040, TlsGetValue: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Allocatorcbf040
{
public:
    virtual void Unk00();                                   // 00
    virtual void Unk01();                                   // 01
    virtual void Free(void* a_memory, std::int32_t a_size);  // 02
};

// Per-thread data reached through a thread-local slot.
struct Routercbf040
{
    std::uint8_t     unk00[0x58];  // 00
    Allocatorcbf040* allocator;    // 58
};

extern std::uint32_t s_routerSlotcbf040;

class Objcbf040
{
public:
    static void Functioncbf040(void* a_memory);
};
