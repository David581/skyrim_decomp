// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// NodeArray_1344410, Resize, allocator, count, nodes, a_count, Allocator1344410, Allocate, Free, a_size, a_block: GUESS(low) STANDIN
// Node1344410, type, first, second, children, unk40, Range1344410, begin, end, DestroyNode, DestroyNodes, a_node, a_nodes, block, old: GUESS(low) STANDIN; the node has the size and the places of the children of ConfigNode in FixedVector_139e5c0.h, which has no constructor and keeps
// its children as a plain pointer. guess: the two pairs are the two ends of a text each
#pragma once

#include <cstddef>
#include <cstdint>

// Gives and takes the memory of the nodes.
class Allocator1344410
{
public:
    virtual void* Allocate(std::size_t a_size);  // 00
    virtual void  Free(void* a_block);           // 01
};

struct Node1344410;

// The children of a node, which the array owns.
class NodeArray_1344410
{
public:
    NodeArray_1344410() : allocator(nullptr), count(0), nodes(nullptr) {}
    ~NodeArray_1344410() { Resize(0); }

    // Destroys all nodes and makes a_count empty ones.
    void Resize(std::size_t a_count);  // compared: 0x1344410

    Allocator1344410* allocator;  // 00
    std::size_t       count;      // 08
    Node1344410*      nodes;      // 10
};
static_assert(sizeof(NodeArray_1344410) == 0x18, "NodeArray_1344410 size");

struct Range1344410
{
    Range1344410() : begin(nullptr), end(nullptr) {}

    const char* begin;  // 00
    const char* end;    // 08
};

// One node of a parsed text.
struct Node1344410
{
    Node1344410() : type(1), unk40(nullptr) {}

    std::int32_t      type;      // 00
    Range1344410      first;     // 08
    Range1344410      second;    // 18
    NodeArray_1344410 children;  // 28
    void*             unk40;     // 40
};
static_assert(offsetof(Node1344410, children) == 0x28, "Node1344410::children offset");
static_assert(sizeof(Node1344410) == 0x48, "Node1344410 size");
