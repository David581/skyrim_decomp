// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1d0c20, Function1d0c20, Node1d0c20, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node1d0c20
{
public:
    ~Node1d0c20() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node1d0c20*   next;   // 10
};

static_assert(sizeof(Node1d0c20) == 0x18, "Node1d0c20 size");

class Obj1d0c20
{
public:
    void Function1d0c20(Node1d0c20* a_node);
};
