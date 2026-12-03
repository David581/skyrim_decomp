// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12020 (unmapped/support/Objd12020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje19960, Functione19960, Resize, Headere19960, header, slots, used: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The sizes the object keeps behind a pointer.
struct Headere19960
{
    std::size_t slots;  // 00
    std::size_t used;   // 08
};

class Obje19960
{
public:
    void Functione19960(void* a_arg);
    void Resize(void* a_arg, std::size_t a_slots);

    Headere19960* header;  // 00
};
