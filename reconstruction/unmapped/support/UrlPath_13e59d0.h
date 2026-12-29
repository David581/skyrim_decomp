// Source exposure: mixed (merged units of this project: unmapped/support/QueryRequest14242a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// UrlPath_13e59d0, InlineText13e59d0, heap, length, inlineText, unk*, Clear, Append, a_text, a_separator: GUESS(low); the layout is that of UrlPath14242a0 in unmapped/support/QueryRequest14242a0.h, which declares this constructor
// HookAllocator12655f0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "std/HookAllocator12655f0.h"

// A text that is kept inside the object until it needs more room.
class InlineText13e59d0
{
public:
    // Starts empty.
    InlineText13e59d0() { Clear(); }

    // Starts empty and adds a text.
    explicit InlineText13e59d0(const char* a_text) :
        InlineText13e59d0()
    {
        Append(a_text);
    }

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const char* a_text);  // callee at 0x13e5bf0

    std::vector<char, HookAllocator12655f0<char>> heap;                // 000
    std::size_t                                   length;              // 018
    char                                          inlineText[0xFA0];  // 020
};
static_assert(sizeof(InlineText13e59d0) == 0xFC0, "InlineText13e59d0 size");

// The path of a web request, to which named values are added.
class UrlPath_13e59d0
{
public:
    UrlPath_13e59d0(const char* a_text, char a_separator);  // compared: 0x13e59d0

    InlineText13e59d0 text;    // 000
    std::uint8_t      unkFC0;  // FC0
    char              unkFC1;  // FC1
};
static_assert(sizeof(UrlPath_13e59d0) == 0xFC8, "UrlPath_13e59d0 size");
