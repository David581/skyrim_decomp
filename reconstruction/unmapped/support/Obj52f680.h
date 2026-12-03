// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj52f680, Function52f680, Node52f680, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node52f680
{
public:
    ~Node52f680() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node52f680*   next;   // 10
};

static_assert(sizeof(Node52f680) == 0x18, "Node52f680 size");

class Obj52f680
{
public:
    void Function52f680(Node52f680* a_node);
};
