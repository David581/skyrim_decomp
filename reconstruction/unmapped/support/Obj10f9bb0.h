// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f9bb0, Clear, Node10f9bb0, Allocator10f9bb0, Heap10f9bb0, BlockFree, Remove, Links10f9bb0, links, head, prev, next, unk: GUESS(low) STANDIN;
// a doubly linked list of fixed-size blocks released to the global heap allocator; types are unknown. The allocator
// object (0x20bce08) is also declared, with other functions, by bshavok's leaves; this unit declares only the release it
// calls, at the vtable slot the listing calls.
#pragma once

#include <cstdint>

class Allocator10f9bb0
{
public:
    virtual ~Allocator10f9bb0();
    virtual void* Function08();
    virtual void BlockFree(void* a_block, std::int32_t a_bytes);  // 10
};

class Heap10f9bb0 : public Allocator10f9bb0
{
public:
    static Heap10f9bb0 unk;
};

class Node10f9bb0;

// a block's links to its neighbours
struct Links10f9bb0
{
    Node10f9bb0* prev;    // 00
    Node10f9bb0* next;    // 08
    std::uint64_t unk10;  // 10
};

// one block of the list; its links are at its end
class Node10f9bb0
{
public:
    void* unk000;                // 000
    void* unk008;                // 008
    std::uint8_t unk010[0x9F8];  // 010
    Links10f9bb0 links;
};

class Obj10f9bb0
{
public:
    void Clear();

    // unlinks a_node and frees it
    void Remove(Node10f9bb0* a_node)
    {
        if (a_node->links.prev) {
            a_node->links.prev->links.next = a_node->links.next;
        } else {
            head = a_node->links.next;
        }
        if (a_node->links.next) {
            a_node->links.next->links.prev = a_node->links.prev;
        }
        Allocator10f9bb0& allocator = Heap10f9bb0::unk;
        allocator.BlockFree(a_node, sizeof(Node10f9bb0));
    }

    Node10f9bb0* head;  // 00
};
