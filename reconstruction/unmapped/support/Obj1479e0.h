// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1479e0, Function1479e0, Node1479e0, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node1479e0
{
public:
    ~Node1479e0() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node1479e0*   next;   // 10
};
static_assert(sizeof(Node1479e0) == 0x18, "Node1479e0 size");

class Obj1479e0
{
public:
    void Function1479e0(Node1479e0* a_node);
};
