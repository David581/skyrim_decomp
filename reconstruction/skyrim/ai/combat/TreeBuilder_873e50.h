// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::IAllocatorFunctor: EXE_RTTI
// CombatBehaviorTree, CombatBehaviorTree::TreeBuilder, CombatBehaviorTreeNode, parent, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSTArray::push_back, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TreeBuilder::AddRootOf, nodes, BSTArrayBase::AppendSlot, kNoSlot, allocator, storage, unk*: GUESS(low)
#pragma once

#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    // 00
    void* storage;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "heap allocator size");

class BSTArrayBase
{
public:
    // Grows or allocates storage for the array that owns this base.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
        virtual bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    static constexpr std::uint32_t kNoSlot = 0xFFFFFFFF;

    // Makes room for one more element and returns its index, or kNoSlot.
    std::uint32_t AppendSlot(IAllocatorFunctor& functor, std::uint32_t currentCapacity, std::uint32_t elementSize);

    // 00
    std::uint32_t size;
    // 04
    std::uint32_t unk04;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* owner) :
        allocator(owner)
    {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    Allocator* allocator;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    void push_back(const T& value)
    {
        std::uint32_t slot;
        {
            BSTArrayAllocatorFunctor<Allocator> functor(this);
            slot = AppendSlot(functor, this->capacity, sizeof(T));
        }
        if (slot != kNoSlot) {
            static_cast<T*>(this->storage)[slot] = value;
        }
    }
};

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();

    // 08
    void* unk08;
    // 10
    CombatBehaviorTreeNode* parent;
};

class CombatBehaviorTree
{
public:
    class TreeBuilder
    {
    public:
        // Appends the root of the tree that holds the other builder's first node; returns this builder
        // for chaining. The CrashLogger name for this address is GetNode with one parameter; the
        // listing passes a second one and returns the builder, so the name here is a guess.
        TreeBuilder& AddRootOf(const TreeBuilder& other);  // compared: 0x873e50

        // 00
        BSTArray<CombatBehaviorTreeNode*> nodes;
    };
};
static_assert(sizeof(CombatBehaviorTree::TreeBuilder) == 0x18, "builder size");
