// Source exposure: mixed (the pinned image listing; through bshavok/hkbBehaviorGraph.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the local array follows LocalPointerArray of the merged bshavok/LocalPointerArray_1b2b10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBehaviorGraph, hkArray, StackMemory, ArrayHeap: from the included headers, labelled there
// ChildInfo_bdc8b0, ChildrenInfo_bdc8b0, node, children, isActivationKnown: from bshavok/ChildInfo_acc490.h, labelled there; the address suffix is added here
// hkbCharacter::behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here a member of hkbCharacter_bdc8b0
// VisitNodes_bdc8b0, NodeVisitor_bdc8b0, Visit, VisitResult_bdc8b0, kContinue, kStop, hkbNode_bdc8b0, GetChildLimit, GetChildren, ChildArray_bdc8b0, LocalChildArray_bdc8b0, TakeBlock_bdc8b0, TakeSlow_aa31a0, hkbCharacter_bdc8b0, unk08, unk09, unk0B, items, localItems, localCapacity, GetBlockSize, FreeItems, character, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "bshavok/hkbBehaviorGraph.h"

// One child of a node.
struct ChildInfo_bdc8b0
{
    hkbNode*     node;               // 00
    std::uint8_t unk08[0x2];         // 08
    bool         isActivationKnown;  // 0A
};
static_assert(sizeof(ChildInfo_bdc8b0) == 0x10, "ChildInfo_bdc8b0 size");

void* TakeSlow_aa31a0(StackMemory* a_memory, int a_size);  // callee at 0xaa31a0

// Takes a block from the end of the thread's stack memory. The merged StackMemory only has the way back.
inline void* TakeBlock_bdc8b0(StackMemory* a_memory, int a_size)
{
    char* const block = a_memory->current;
    char* const next = block + a_size;
    if (a_size <= a_memory->slabSize && next <= a_memory->end) {
        a_memory->current = next;
        return block;
    }
    return TakeSlow_aa31a0(a_memory, a_size);
}

// The children of a node.
class ChildArray_bdc8b0
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int           kCapacityMask = 0x3FFFFFFF;

    ChildArray_bdc8b0() : items(nullptr), count(0), capacityAndFlags(kDontFree) {}

    ~ChildArray_bdc8b0()  // outlined copy: 0xbdcaa0
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            FreeItems(items, GetCapacity());
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    ChildInfo_bdc8b0& operator[](int a_index) { return items[a_index]; }

    int GetCapacity() const { return capacityAndFlags & kCapacityMask; }

    static void FreeItems(ChildInfo_bdc8b0* a_items, int a_count) { GetArrayHeap().BlockFree(a_items, a_count * sizeof(ChildInfo_bdc8b0)); }

    ChildInfo_bdc8b0* items;             // 00
    std::int32_t      count;             // 08
    std::int32_t      capacityAndFlags;  // 0C
};

// The same in a block of the thread's stack memory.
class LocalChildArray_bdc8b0 : public ChildArray_bdc8b0
{
public:
    explicit LocalChildArray_bdc8b0(int a_capacity) : localCapacity(a_capacity)
    {
        if (a_capacity) {
            StackMemory* const memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
            items = static_cast<ChildInfo_bdc8b0*>(TakeBlock_bdc8b0(memory, GetBlockSize(a_capacity)));
        } else {
            items = nullptr;
        }
        capacityAndFlags = a_capacity | kDontFree;
        localItems = items;
    }

    ~LocalChildArray_bdc8b0()  // outlined copy: 0xbdcb10
    {
        if (localItems == items) {
            count = 0;
        }
        ChildInfo_bdc8b0* const block = localItems;
        const int               blockCapacity = localCapacity;
        StackMemory* const      memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
        memory->Free(block, GetBlockSize(blockCapacity));
    }

    // Blocks are taken in steps of 128 bytes.
    static int GetBlockSize(int a_capacity) { return (a_capacity * static_cast<int>(sizeof(ChildInfo_bdc8b0)) + 127) & ~127; }

    ChildInfo_bdc8b0* localItems;     // 10
    std::int32_t      localCapacity;  // 18
};
static_assert(offsetof(LocalChildArray_bdc8b0, localCapacity) == 0x18, "LocalChildArray_bdc8b0::localCapacity offset");

// Where a node puts its children.
struct ChildrenInfo_bdc8b0
{
    explicit ChildrenInfo_bdc8b0(ChildArray_bdc8b0& a_children) :
        children(&a_children), unk08(false), unk09(false), isActivationKnown(false), unk0B(false)
    {
    }

    ChildArray_bdc8b0* children;           // 00
    bool               unk08;              // 08
    bool               unk09;              // 09
    bool               isActivationKnown;  // 0A
    bool               unk0B;              // 0B
};
static_assert(offsetof(ChildrenInfo_bdc8b0, isActivationKnown) == 0xA, "ChildrenInfo_bdc8b0::isActivationKnown offset");

// A node with the virtual functions for its children, which the merged class does not declare.
class hkbNode_bdc8b0 : public hkbNode
{
public:
    virtual void         Slot03();                                                               // 03
    virtual void         Slot04();                                                               // 04
    virtual void         Slot05();                                                               // 05
    virtual void         Slot06();                                                               // 06
    virtual void         Slot07();                                                               // 07
    virtual std::int32_t GetChildLimit(std::uint32_t a_flags);                                   // 08
    virtual void         GetChildren(std::uint32_t a_flags, ChildrenInfo_bdc8b0& a_children);  // 09
};

// The part of a character that the walk needs.
class hkbCharacter_bdc8b0
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_bdc8b0, behaviorGraph) == 0x58, "hkbCharacter_bdc8b0::behaviorGraph offset");

// Whether a walk over the nodes goes on.
enum VisitResult_bdc8b0 : std::int32_t
{
    kContinue = 0,
    kStop = 1
};

// Does something with each node of a character's graph.
class NodeVisitor_bdc8b0
{
public:
    virtual ~NodeVisitor_bdc8b0();                             // 00
    virtual VisitResult_bdc8b0 Visit(hkbNode_bdc8b0* a_node);  // 01

    hkbCharacter_bdc8b0* character;  // 08
    std::uint32_t        flags;      // 10; which children to visit
};
static_assert(offsetof(NodeVisitor_bdc8b0, flags) == 0x10, "NodeVisitor_bdc8b0::flags offset");

// Visits a node and everything below it until the visitor says stop.
VisitResult_bdc8b0 VisitNodes_bdc8b0(hkbNode_bdc8b0* a_node, NodeVisitor_bdc8b0& a_visitor);  // compared: 0xbdc8b0
