// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSQuestObjective, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// TESQuest::objectives, BGSQuestObjective::flags, BSSimpleList, BSTArray, BSTArray::size, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, ~IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::CollectObjectives3d0070, BGSQuestObjective::unk00, BSSimpleList::value, BSSimpleList::link, BSTArray::Clear, BSTArray::Append, BSTArrayBase::AddSlot, BSTArrayBase::count, BSTArrayBase::unk04, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayHeapAllocator::Release, BSTArrayAllocatorFunctor::owner, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSQuestObjective
{
public:
    std::uint8_t unk00[0x20];
    // 20
    std::uint32_t flags;
};

template <class T>
struct BSSimpleList
{
    T value;
    BSSimpleList* link;
};

class BSTArrayHeapAllocator
{
public:
    // frees the element block
    void Release();

    void* block;
    std::uint32_t room;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementBytes) const = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift,
            std::uint32_t backCopy, std::uint32_t elementBytes) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one slot and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(const IAllocatorFunctor& grower, std::uint32_t capacity, std::uint32_t elementBytes);

    std::uint32_t count;
    std::uint32_t unk04;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) :
        owner(target)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elementBytes) const override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
        std::uint32_t elementBytes) const override;
    void Deallocate() const override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t size() const { return this->count; }

    void Clear()
    {
        if (this->block) {
            this->Release();
            this->count = 0;
        }
    }

    std::uint32_t Append(const T& item)
    {
        const std::uint32_t index = AddSlot(BSTArrayAllocatorFunctor<Allocator>(this), this->room, sizeof(T));
        if (index != 0xFFFFFFFFu) {
            static_cast<T*>(this->block)[index] = item;
        }
        return index;
    }
};

class TESQuest
{
public:
    // Gathers into the array the run of objectives that ends with the given one, as read from the
    // objective flags; see the unit for the rules.
    void CollectObjectives3d0070(BSTArray<BGSQuestObjective*>& shown, BGSQuestObjective* objective);

    std::uint8_t unk00[0xF8];
    // F8
    BSSimpleList<BGSQuestObjective*> objectives;
};

static_assert(offsetof(TESQuest, objectives) == 0xF8, "objective list at 0xF8");
static_assert(offsetof(BGSQuestObjective, flags) == 0x20, "objective flags at 0x20");
