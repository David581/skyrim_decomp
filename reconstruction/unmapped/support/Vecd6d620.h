// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vecd6d620, Allocatord6d620, SetSize, Reallocate, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>

class Vecd6d620;

// The storage policy, an empty base class: it reallocates the block of the array that it is part of.
// The array passes itself because the policy holds no state of its own (guess, from the call
// receiving the array's address both as the object and as the first argument).
class Allocatord6d620
{
public:
    void Reallocate(Vecd6d620* a_array, std::size_t a_capacity);
};

// A growable array of pointers.
class Vecd6d620 : public Allocatord6d620
{
public:
    void SetSize(std::size_t a_size);

    void**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(Vecd6d620) == 0x18, "Vecd6d620 size");
