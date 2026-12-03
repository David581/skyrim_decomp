// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x11ca20 (unmapped/support/Function_11ca20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_11d020, Elem_11d020, unk00, items: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <vector>

struct Elem_11d020
{
    ~Elem_11d020();
    std::uint8_t unk00[0xf8];
};

static_assert(sizeof(Elem_11d020) == 0xf8, "Elem_11d020 size");

class Function_11d020
{
public:
    ~Function_11d020();  // compared: 0x11d020

    std::vector<Elem_11d020> items;
};
