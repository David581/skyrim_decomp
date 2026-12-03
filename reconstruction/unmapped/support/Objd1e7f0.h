// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12020 (unmapped/support/Objd12020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objd1e7f0, Functiond1e7f0, Resize, Headerd1e7f0, header, slots, used: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The sizes the object keeps behind a pointer.
struct Headerd1e7f0
{
    std::size_t slots;  // 00
    std::size_t used;   // 08
};

class Objd1e7f0
{
public:
    void Functiond1e7f0(void* a_arg);
    void Resize(void* a_arg, std::size_t a_slots);

    Headerd1e7f0* header;  // 00
};
