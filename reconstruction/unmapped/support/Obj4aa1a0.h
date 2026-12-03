// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4aa1a0, Function4aa1a0, Node4aa1a0, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node4aa1a0
{
public:
    ~Node4aa1a0() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node4aa1a0*   next;   // 10
};

static_assert(sizeof(Node4aa1a0) == 0x18, "Node4aa1a0 size");

class Obj4aa1a0
{
public:
    void Function4aa1a0(Node4aa1a0* a_node);
};
