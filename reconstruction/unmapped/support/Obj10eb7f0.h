// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10eb7f0, Clear, Node10eb7f0, Allocator10eb7f0, Heap10eb7f0, BlockFree, Remove, Links10eb7f0, links, head, prev, next, unk: GUESS(low) STANDIN;
// a doubly linked list of fixed-size blocks released to the global heap allocator; types are unknown. The allocator
// object (0x20bce08) is also declared, with other functions, by bshavok's leaves; this unit declares only the release it
// calls, at the vtable slot the listing calls.
#pragma once

#include <cstdint>

class Allocator10eb7f0
{
public:
    virtual ~Allocator10eb7f0();
    virtual void* Function08();
    virtual void BlockFree(void* a_block, std::int32_t a_bytes);  // 10
};

class Heap10eb7f0 : public Allocator10eb7f0
{
public:
    static Heap10eb7f0 unk;
};

class Node10eb7f0;

// a block's links to its neighbours
struct Links10eb7f0
{
    Node10eb7f0* prev;    // 00
    Node10eb7f0* next;    // 08
    std::uint64_t unk10;  // 10
};

// one block of the list; its links are at its end
class Node10eb7f0
{
public:
    void* unk000;                // 000
    void* unk008;                // 008
    std::uint8_t unk010[0xDF8];  // 010
    Links10eb7f0 links;
};

class Obj10eb7f0
{
public:
    void Clear();

    // unlinks a_node and frees it
    void Remove(Node10eb7f0* a_node)
    {
        if (a_node->links.prev) {
            a_node->links.prev->links.next = a_node->links.next;
        } else {
            head = a_node->links.next;
        }
        if (a_node->links.next) {
            a_node->links.next->links.prev = a_node->links.prev;
        }
        Allocator10eb7f0& allocator = Heap10eb7f0::unk;
        allocator.BlockFree(a_node, sizeof(Node10eb7f0));
    }

    Node10eb7f0* head;  // 00
};
