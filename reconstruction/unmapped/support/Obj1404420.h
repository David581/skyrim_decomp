// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1404420, Function1404420, Element1404420, Inline, data, size: GUESS(low) STANDIN; a small-buffer array of
// 0x5A8-byte elements; element layout, owner and inline capacity are unknown
#pragma once

#include <cstdint>
#include <cstddef>

class Element1404420
{
public:
    void* unk00;                // 00
    void* unk08;                // 08
    std::uint8_t unk10[0x598];  // 10
};

// the header of the array; while the elements fit inline they are stored directly after it
class Obj1404420
{
public:
    Element1404420* Function1404420();

    // the first inline element, right after this header
    Element1404420* Inline() { return reinterpret_cast<Element1404420*>(this + 1); }

    Element1404420* data;   // 00, the heap block; equal to unk08 while the elements are inline
    Element1404420* unk08;  // 08
    void* unk10;            // 10
    std::size_t size;       // 18
};
