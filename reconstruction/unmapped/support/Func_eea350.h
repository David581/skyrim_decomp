// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x147ac0 (unmapped/support/Func_147ac0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:4482
// SPDX-License-Identifier: CC0-1.0
// Nodeeea350: GUESS(low)
// Func_eea350: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Nodeeea350
{
    Nodeeea350* next;
    const char* key;
    std::uint64_t value;
};

struct Func_eea350
{
    void SetKeyValue(Nodeeea350* node, const char* key, std::uint64_t value);

    std::uint8_t unk00[0x20];
    bool copyKeys;
};
