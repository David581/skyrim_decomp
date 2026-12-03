// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj314980, Function314980, Node314980, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node314980
{
public:
    ~Node314980() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node314980*   next;   // 10
};

static_assert(sizeof(Node314980) == 0x18, "Node314980 size");

class Obj314980
{
public:
    void Function314980(Node314980* a_node);
};
