// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13d06f0, Function13d06f0, Element13d06f0, Inline, data, size: GUESS(low) STANDIN; a small-buffer array of
// 0x760-byte elements; element layout, owner and inline capacity are unknown
#pragma once

#include <cstdint>
#include <cstddef>

class Element13d06f0
{
public:
    void* unk00;                // 00
    void* unk08;                // 08
    std::uint8_t unk10[0x750];  // 10
};

// the header of the array; while the elements fit inline they are stored directly after it
class Obj13d06f0
{
public:
    Element13d06f0* Function13d06f0();

    // the first inline element, right after this header
    Element13d06f0* Inline() { return reinterpret_cast<Element13d06f0*>(this + 1); }

    Element13d06f0* data;   // 00, the heap block; equal to unk08 while the elements are inline
    Element13d06f0* unk08;  // 08
    void* unk10;            // 10
    std::size_t size;       // 18
};
