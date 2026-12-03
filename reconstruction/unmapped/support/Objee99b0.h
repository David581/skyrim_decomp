// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objee99b0, Functionee99b0, Nodeee99b0, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Nodeee99b0
{
public:
    ~Nodeee99b0() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Nodeee99b0*   next;   // 10
};

static_assert(sizeof(Nodeee99b0) == 0x18, "Nodeee99b0 size");

class Objee99b0
{
public:
    void Functionee99b0(Nodeee99b0* a_node);
};
