// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Nodeb3f100, id, parent, unk00, unk0C, unk10, GetPath_b3f100, a_ids, a_maximum, a_node, nodes, depth, written: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Nodeb3f100
{
    std::uint64_t     unk00;   // 00
    std::int32_t      id;      // 08
    std::uint32_t     unk0C;   // 0C
    std::uint64_t     unk10;   // 10
    const Nodeb3f100* parent;  // 18
};
static_assert(offsetof(Nodeb3f100, parent) == 0x18, "parent offset");

// Writes the ids from below the root down to the node, then -1; returns how many numbers it wrote.
int GetPath_b3f100(std::int32_t* a_ids, int a_maximum, const Nodeb3f100* a_node);  // compared: 0xb3f100
