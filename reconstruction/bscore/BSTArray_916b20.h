// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, ~IAllocatorFunctor, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::AddItem, BSTArrayBase::AddSlot, BSTArrayBase::count, BSTArrayBase::unk04, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayAllocatorFunctor::owner, Effect::unk00, Effect::unk08, Effect::unk10, Effect::unk18, Effect::unk20: GUESS(low)
#pragma once

#include <cstdint>

struct Effect
{
    // Copies another effect into this slot (out of line in the image).
    void Copy(const Effect& source);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(0x28 == sizeof(Effect), "effect slots are 0x28 bytes apart");

class BSTArrayHeapAllocator
{
public:
    void*         block;
    std::uint32_t room;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementBytes) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift,
            std::uint32_t backCopy, std::uint32_t elementBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one slot and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(IAllocatorFunctor& grower, std::uint32_t capacity, std::uint32_t elementBytes);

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

    bool Allocate(std::uint32_t count, std::uint32_t elementBytes) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
        std::uint32_t elementBytes) override;
    void Deallocate() override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // The CrashLogger name (AddEffect) is this instance's; the template member is the generic append.
    std::uint32_t AddItem(const T& item)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            index = AddSlot(grower, this->room, sizeof(T));
        }
        if (index != 0xFFFFFFFFu) {
            static_cast<T*>(this->block)[index].Copy(item);
        }
        return index;
    }
};
