// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objf02a70, Functionf02a70, Nodef02a70, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Nodef02a70
{
public:
    ~Nodef02a70() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Nodef02a70*   next;   // 10
};

static_assert(sizeof(Nodef02a70) == 0x18, "Nodef02a70 size");

class Objf02a70
{
public:
    void Functionf02a70(Nodef02a70* a_node);
};
