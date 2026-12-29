// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// Vece5f8c0, Allocatore5f8c0, SetSize, Reallocate, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
// Entrye5f8c0, number, value: GUESS(low); the resize function 0xdeb120 counts 16 bytes an element, and 0xe5f350 fills these two members
#pragma once
#include <cstddef>
#include <cstdint>

class Vece5f8c0;

// One element of the array.
struct Entrye5f8c0
{
    std::uint32_t number;  // 00
    std::uint64_t value;   // 08
};
static_assert(sizeof(Entrye5f8c0) == 0x10, "Entrye5f8c0 size");

// The storage policy, an empty base class: it reallocates the block of the array that it is part of.
// The array passes itself because the policy holds no state of its own (guess, from the call
// receiving the array's address both as the object and as the first argument).
class Allocatore5f8c0
{
public:
    void Reallocate(Vece5f8c0* a_array, std::size_t a_capacity);
};

// A growable array of 16-byte entries.
class Vece5f8c0 : public Allocatore5f8c0
{
public:
    void SetSize(std::size_t a_size);

    Entrye5f8c0* data;      // 00
    std::size_t  size;      // 08
    std::size_t  capacity;  // 10
};
static_assert(sizeof(Vece5f8c0) == 0x18, "Vece5f8c0 size");
