// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1150b20, Clear, Node1150b20, Allocator1150b20, Heap1150b20, BlockFree, Remove, Links1150b20, links, head, prev, next, unk: GUESS(low) STANDIN;
// a doubly linked list of fixed-size blocks released to the global heap allocator; types are unknown. The allocator
// object (0x20bce08) is also declared, with other functions, by bshavok's leaves; this unit declares only the release it
// calls, at the vtable slot the listing calls.
#pragma once

#include <cstdint>

class Allocator1150b20
{
public:
    virtual ~Allocator1150b20();
    virtual void* Function08();
    virtual void BlockFree(void* a_block, std::int32_t a_bytes);  // 10
};

class Heap1150b20 : public Allocator1150b20
{
public:
    static Heap1150b20 unk;
};

class Node1150b20;

// a block's links to its neighbours
struct Links1150b20
{
    Node1150b20* prev;    // 00
    Node1150b20* next;    // 08
    std::uint64_t unk10;  // 10
};

// one block of the list; its links are at its end
class Node1150b20
{
public:
    void* unk000;                // 000
    void* unk008;                // 008
    std::uint8_t unk010[0xFF8];  // 010
    Links1150b20 links;
};

class Obj1150b20
{
public:
    void Clear();

    // unlinks a_node and frees it
    void Remove(Node1150b20* a_node)
    {
        if (a_node->links.prev) {
            a_node->links.prev->links.next = a_node->links.next;
        } else {
            head = a_node->links.next;
        }
        if (a_node->links.next) {
            a_node->links.next->links.prev = a_node->links.prev;
        }
        Allocator1150b20& allocator = Heap1150b20::unk;
        allocator.BlockFree(a_node, sizeof(Node1150b20));
    }

    Node1150b20* head;  // 00
};
