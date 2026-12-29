// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Key_a6d2f0, Entry_a6d2f0, Owner_a6d2f0, Functiona6d2f0, FindEntry_a6ff20, unk00, unk08, unk10, unk18, unk20, unk68, a_owner, a_key, a_other, entry, result: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Lookup key with copy and destruction implemented out of line.
struct Key_a6d2f0
{
    Key_a6d2f0(const Key_a6d2f0& a_other);  // external: 0x584b00
    ~Key_a6d2f0();                          // external: 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Key_a6d2f0) == 0x28, "Key_a6d2f0 size");

// Lookup entry holding a pointer-sized value at offset 0x68.
struct Entry_a6d2f0
{
    std::uint8_t unk00[0x68];  // 00
    void*        unk68;        // 68
};
static_assert(offsetof(Entry_a6d2f0, unk68) == 0x68, "Entry_a6d2f0::unk68 offset");

// Container searched by key via an external lookup helper.
struct Owner_a6d2f0
{
    Entry_a6d2f0* FindEntry_a6ff20(Key_a6d2f0 a_key);  // external: 0xa6ff20
};

// Looks up an entry by key and returns its value at offset 0x68, or null if not found.
void* Functiona6d2f0(Owner_a6d2f0* a_owner, Key_a6d2f0 a_key);  // compared: 0xa6d2f0
