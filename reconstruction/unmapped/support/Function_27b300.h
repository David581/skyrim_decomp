// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_27b300, Entry_27b300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Entry_27b300
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t val;    // 08
    Entry_27b300* next;   // 10
};
static_assert(sizeof(Entry_27b300) == 0x18, "Entry_27b300 size");

class Function_27b300
{
public:
    static void HashKey(std::uint32_t* a_out, std::uint32_t a_key);  // external: 0xce2570

    bool Function27b300(const std::uint32_t& a_key, std::uint64_t* a_outVal);  // compared: 0x27b300

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry_27b300* sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry_27b300* entries;    // 28
};
static_assert(offsetof(Function_27b300, capacity) == 0xC, "capacity offset");
static_assert(offsetof(Function_27b300, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(Function_27b300, entries) == 0x28, "entries offset");
