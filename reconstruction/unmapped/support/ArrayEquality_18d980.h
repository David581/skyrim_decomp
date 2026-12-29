// Source exposure: binary-analysis (pinned image and the project's FreeFunction_18d600.cpp).
// Code origin: adapted from the project's array comparison family and previous element declarations.
// SPDX-License-Identifier: CC0-1.0
// ArrayEquality_18d980, Element, entries, capacity, unk0C, count, Equal, other, equal, i, entryCount: GUESS(low) STANDIN; an array view with a count and elements
// Element18d980, Element18da10, unk00, unk08, unk10: GUESS(low) STANDIN; the image contains two identical copies, binding to either element type is provisional
#pragma once

#include <cstdint>

template <class Element>
struct ArrayEquality_18d980
{
    bool Equal(const ArrayEquality_18d980& other) const;

    Element* entries;           // 00
    std::uint32_t capacity;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t count;        // 10
};

struct Element18d980
{
    bool operator==(const Element18d980& other) const { return unk00 == other.unk00 && unk08 == other.unk08; }

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10; not part of the comparison
};
static_assert(sizeof(Element18d980) == 0x18, "Element18d980 size");

struct Element18da10
{
    bool operator==(const Element18da10& other) const { return unk00 == other.unk00 && unk08 == other.unk08; }

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10; not part of the comparison
};
static_assert(sizeof(Element18da10) == 0x18, "Element18da10 size");
