// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10eb860, Clear, Node10eb860, Allocator10eb860, Heap10eb860, BlockFree, Remove, Links10eb860, links, head, prev, next, unk: GUESS(low) STANDIN;
// a doubly linked list of fixed-size blocks released to the global heap allocator; types are unknown. The allocator
// object (0x20bce08) is also declared, with other functions, by bshavok's leaves; this unit declares only the release it
// calls, at the vtable slot the listing calls.
#pragma once

#include <cstdint>

class Allocator10eb860
{
public:
    virtual ~Allocator10eb860();
    virtual void* Function08();
    virtual void BlockFree(void* a_block, std::int32_t a_bytes);  // 10
};

class Heap10eb860 : public Allocator10eb860
{
public:
    static Heap10eb860 unk;
};

class Node10eb860;

// a block's links to its neighbours
struct Links10eb860
{
    Node10eb860* prev;    // 00
    Node10eb860* next;    // 08
    std::uint64_t unk10;  // 10
};

// one block of the list; its links are at its end
class Node10eb860
{
public:
    void* unk000;                // 000
    void* unk008;                // 008
    std::uint8_t unk010[0x5F8];  // 010
    Links10eb860 links;
};

class Obj10eb860
{
public:
    void Clear();

    // unlinks a_node and frees it
    void Remove(Node10eb860* a_node)
    {
        if (a_node->links.prev) {
            a_node->links.prev->links.next = a_node->links.next;
        } else {
            head = a_node->links.next;
        }
        if (a_node->links.next) {
            a_node->links.next->links.prev = a_node->links.prev;
        }
        Allocator10eb860& allocator = Heap10eb860::unk;
        allocator.BlockFree(a_node, sizeof(Node10eb860));
    }

    Node10eb860* head;  // 00
};
