// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12020 (unmapped/support/Objd12020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objd7e9d0, Functiond7e9d0, Resize, Headerd7e9d0, header, slots, used: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The sizes the object keeps behind a pointer.
struct Headerd7e9d0
{
    std::size_t slots;  // 00
    std::size_t used;   // 08
};

class Objd7e9d0
{
public:
    void Functiond7e9d0(void* a_arg);
    void Resize(void* a_arg, std::size_t a_slots);

    Headerd7e9d0* header;  // 00
};
