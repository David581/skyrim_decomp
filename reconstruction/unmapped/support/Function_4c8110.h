// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x27b300 (unmapped/support/Function_27b300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_4c8110, Entry_4c8110: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct Entry_4c8110
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t val;    // 08
    Entry_4c8110* next;   // 10
};

static_assert(sizeof(Entry_4c8110) == 0x18, "Entry_4c8110 size");

class Function_4c8110
{
public:
    static void HashKey(std::uint32_t* a_out, std::uint32_t a_key);  // external

    bool Function4c8110(const std::uint32_t& a_key, std::uint64_t* a_outVal);  // compared: 0x4c8110

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry_4c8110* sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry_4c8110* entries;    // 28
};

static_assert(offsetof(Function_4c8110, capacity) == 0xC, "capacity offset");

static_assert(offsetof(Function_4c8110, sentinel) == 0x18, "sentinel offset");

static_assert(offsetof(Function_4c8110, entries) == 0x28, "entries offset");
