// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_11ca20, Elem_11ca20, unk00, items: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <vector>

struct Elem_11ca20
{
    ~Elem_11ca20();
    std::uint8_t unk00[0xf8];
};
static_assert(sizeof(Elem_11ca20) == 0xf8, "Elem_11ca20 size");

class Function_11ca20
{
public:
    ~Function_11ca20();  // compared: 0x11ca20

    std::vector<Elem_11ca20> items;
};
