// Source exposure: binary-analysis (the pinned image listing).
// Code origin: revised from the project reconstruction in #5494, checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// AabbTreeWalker_1134920, AabbNode_1134920, NodePool_1134920, Get, Walk, unk00, childIndex, unk12, parentAndLeaf, skip, unk1C, nodes, data: GUESS(low) STANDIN; inferred from the child and sibling traversal and the accepted tree update at 0x1135980
// TreeStackAllocator, NodeStack, g_allocator_20bce08, GrowArray_aa3780, PushBack, Back, PopBack, ClearAndDeallocate, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, data, size, capacityAndFlags, storage: GUESS(low) STANDIN; shared traversal stack and buffer allocator
#pragma once

#include <cstdint>

class TreeStackAllocator
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern TreeStackAllocator g_allocator_20bce08;

template <class Node>
struct NodeStack;

template <class Node>
void GrowArray_aa3780(TreeStackAllocator& a_alloc, NodeStack<Node>* a_array, std::int32_t a_elemSize);

template <class Node>
struct NodeStack
{
    // Initializes an inline stack backed by 128 local entries.
    NodeStack() : data(storage), size(0), capacityAndFlags(0x80000080U) {}

    // Frees any heap-allocated backing buffer on destruction.
    ~NodeStack()
    {
        ClearAndDeallocate(g_allocator_20bce08);
    }

    // Clears the stack and releases its buffer when heap-owned.
    void ClearAndDeallocate(TreeStackAllocator& a_alloc)
    {
        size = 0;
        if (static_cast<std::int32_t>(capacityAndFlags) >= 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * sizeof(*data));
        }
    }

    // Returns the top node pointer on the traversal stack.
    Node* Back() const
    {
        return (data + size)[-1];
    }

    // Removes the top node pointer from the traversal stack.
    void PopBack()
    {
        --size;
    }

    // Appends a node pointer to the traversal stack, growing if needed.
    void PushBack(Node* a_node)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            GrowArray_aa3780(g_allocator_20bce08, this, sizeof(*data));
        }
        data[size++] = a_node;
    }

    Node**        data;             // 00
    std::int32_t  size;             // 08
    std::uint32_t capacityAndFlags; // 0C
    Node*         storage[128];     // 10
};

struct AabbNode_1134920
{
    std::uint8_t  unk00[0x10];   // 00
    std::uint16_t childIndex;    // 10
    std::uint8_t  unk12[0x06];   // 12
    std::uint16_t parentAndLeaf; // 18
    std::uint16_t skip;          // 1A
    std::uint32_t unk1C;         // 1C
};

static_assert(sizeof(AabbNode_1134920) == 0x20, "node stride");

struct NodePool_1134920
{
    // The accepted lookup at 0x1135e30 reads only the pool's data pointer
    // and returns data + index. It cannot access the traversal stack.
    __declspec(noalias) AabbNode_1134920* Get(std::uint16_t a_index);

    AabbNode_1134920* data;
};

struct AabbTreeWalker_1134920
{
    void Walk(AabbNode_1134920* a_node);

    std::uint8_t  unk00[0x20];  // 00
    NodePool_1134920 nodes;     // 20
};
