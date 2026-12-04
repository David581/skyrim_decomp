// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vecd6d620, SetSize, Reallocate, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>

// A growable array of pointers.
class Vecd6d620
{
public:
    void SetSize(std::size_t a_size);

    // Moves the elements into a block of the given capacity.
    void Reallocate(Vecd6d620* a_self, std::size_t a_capacity);

    void**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
