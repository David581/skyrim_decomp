// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling through CheckedOptional.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Text126e0b0, Text1299d70, characters, unk18: GUESS(low); a list of single bytes, so presumably a text
// CheckedOptional, HookAllocator12655f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "CheckedOptional.h"
#include "std/HookAllocator12655f0.h"

// A text on the heap with six more words.
struct Text126e0b0
{
    std::vector<char, HookAllocator12655f0<char>> characters;  // 00
    std::uint64_t                                 unk18[6];    // 18
};
static_assert(sizeof(Text126e0b0) == 0x48, "Text126e0b0 size");

// The same with five more words.
struct Text1299d70
{
    std::vector<char, HookAllocator12655f0<char>> characters;  // 00
    std::uint64_t                                 unk18[5];    // 18
};
static_assert(sizeof(Text1299d70) == 0x40, "Text1299d70 size");
