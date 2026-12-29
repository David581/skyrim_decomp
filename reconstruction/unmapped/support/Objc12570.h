// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Objc12570, IndexArrayc12570, SlotIndexc12570, SetUnused, value, indices, data, count, a_indices, a_count: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// An index into something else; -1 means none.
struct SlotIndexc12570
{
    void SetUnused() { value = -1; }

    std::int32_t value;  // 00
};

// The array the constructor fills; only its data pointer is reached here.
struct IndexArrayc12570
{
    SlotIndexc12570* data;  // 00
};

// A partial view of the class that owns the constructor.
class Objc12570
{
public:
    // Remembers the array and its length and marks each of its entries as unused.
    Objc12570(IndexArrayc12570* a_indices, std::int32_t a_count);  // compared: 0xc12570

    IndexArrayc12570* indices;  // 00
    std::int32_t count;  // 08
};
