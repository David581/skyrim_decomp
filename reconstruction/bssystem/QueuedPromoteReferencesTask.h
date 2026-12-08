// Source exposure: mixed (target listing, anonymous sibling, community array declarations and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Code origin: Finish and Cancel follow the sibling functions cited below; the array append is original, with community array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:47 (QueuedPromoteReferencesTask::Finish)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:59 (QueuedPromoteReferencesTask::Cancel)
// QueuedPromoteReferencesTask, Finish, Cancel, BGSDynamicPersistenceManager, instance, RemoveTask, state: GUESS(low)
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTArrayHeapAllocator, BSTArray, push_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::AddUninitialized: GUESS(low)
// Function2041d0, Entry, entries, unk00, unk04, unk08, unk10: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
class QueuedPromoteReferencesTask;
class BGSDynamicPersistenceManager { public: static BGSDynamicPersistenceManager* instance; void RemoveTask(QueuedPromoteReferencesTask*); };

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Returns the index of a new uninitialised slot, growing the storage through the functor, or ~0u.
    std::uint32_t AddUninitialized(IAllocatorFunctor&& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t _size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* _allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void push_back(const T& a_value)
    {
        std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            static_cast<T*>(_data)[index] = a_value;
        }
    }
};

class QueuedPromoteReferencesTask {
public:
    struct Entry {
        std::uint32_t unk00;
        std::uint32_t unk04;
        std::uint32_t unk08;
    };

    void Finish();
    void Cancel(int state, void*);
    void Function2041d0(const Entry& a_entry);

    std::uint64_t   unk00;    // 00
    std::uint64_t   unk08;    // 08
    std::uint64_t   unk10;    // 10
    BSTArray<Entry> entries;  // 18
};
static_assert(offsetof(QueuedPromoteReferencesTask, entries) == 0x18, "entries offset");
static_assert(sizeof(BSTArray<QueuedPromoteReferencesTask::Entry>) == 0x18, "array size");
