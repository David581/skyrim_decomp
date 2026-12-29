// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the range move is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MovableText1344ff0, Element1344ff0: GUESS(low) STANDIN; the item of Element1344a70.h, declared again because the merged item and its text have no move assignment
// unk00, unk08, text10, a_other: GUESS(low)
// CopyableText1344a70, Clear, data, size: from Element1344a70.h; Append: from unmapped/buffers/FixedText1347460.h; labelled there
// Adapted bodies: the move assignment of MovableText1344ff0, from the move constructor of CopyableText1344a70 in the merged Element1344a70.h (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1344a70.h"

// The text of an item, with what this function shows of it: how it takes over another text.
class MovableText1344ff0 : public CopyableText1344a70
{
public:
    // Copies the other text and empties it.
    // noexcept: the exception data of 0x1344ff0 has a terminate state, and it covers the call of Append
    MovableText1344ff0& operator=(MovableText1344ff0&& a_other) noexcept
    {
        Clear();
        Append(a_other.data(), a_other.size());
        a_other.Clear();
        return *this;
    }
};

// An item with two values and a text of up to 499 characters.
struct Element1344ff0
{
    Element1344ff0& operator=(Element1344ff0&& a_other) = default;

    std::uint32_t      unk00;   // 00
    std::uint64_t      unk08;   // 08
    MovableText1344ff0 text10;  // 10
};
static_assert(sizeof(Element1344ff0) == 0x218, "Element1344ff0 size");
static_assert(offsetof(Element1344ff0, text10) == 0x10, "Element1344ff0::text10 offset");
