// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2d44e0, Function2d44e0, Node2d44e0, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node2d44e0
{
public:
    ~Node2d44e0() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node2d44e0*   next;   // 10
};

static_assert(sizeof(Node2d44e0) == 0x18, "Node2d44e0 size");

class Obj2d44e0
{
public:
    void Function2d44e0(Node2d44e0* a_node);
};
