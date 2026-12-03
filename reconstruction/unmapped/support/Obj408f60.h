// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj408f60, Function408f60, Node408f60, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap node of 24 bytes; destroying it unlinks it.
class Node408f60
{
public:
    ~Node408f60() { next = nullptr; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node408f60*   next;   // 10
};

static_assert(sizeof(Node408f60) == 0x18, "Node408f60 size");

class Obj408f60
{
public:
    void Function408f60(Node408f60* a_node);
};
