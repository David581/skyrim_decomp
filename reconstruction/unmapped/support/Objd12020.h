// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd12020, Functiond12020, Resize, Headerd12020, header, slots, used: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The sizes the object keeps behind a pointer.
struct Headerd12020
{
    std::size_t slots;  // 00
    std::size_t used;   // 08
};

class Objd12020
{
public:
    void Functiond12020(void* a_arg);
    void Resize(void* a_arg, std::size_t a_slots);

    Headerd12020* header;  // 00
};
