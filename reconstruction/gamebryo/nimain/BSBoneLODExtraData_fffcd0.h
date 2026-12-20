// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneLODExtraData, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, ~IAllocatorFunctor, NiExtraData, NiExtraData::name, BSFixedString, BSFixedString::BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneLODEntry, key, lodName, InsertSortedfffcd0, FindInsertIndex, InsertSlotce0ab0, BSTArrayBase::count, BSTArrayBase::unk04, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayAllocatorFunctor::owner, lods, order, unk08, found, low, high, middle, grower: GUESS(low)
// The queue named this function after BSBoneLODExtraData; its receiver is the sorted array stored at offset 0x18 of that class (rename request: owner is the array template instance).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

// One element of the sorted array: a 32 bit key and a string.
struct BoneLODEntry
{
    std::uint32_t key;    // 00
    BSFixedString lodName;   // 08
};
static_assert(sizeof(BoneLODEntry) == 0x10, "BoneLODEntry size");

class BSTArrayHeapAllocator
{
public:
    void* block;           // 00
    std::uint32_t room;    // 08
    std::uint32_t unk0C;   // 0C
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
            std::uint32_t a_backCopy, std::uint32_t a_elementBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Opens one gap at an index, growing through the functor; false when it cannot grow.
    bool InsertSlotce0ab0(IAllocatorFunctor& a_grower, void* a_block, std::uint32_t a_room, std::uint32_t a_index,
        std::uint32_t a_elementBytes);

    std::uint32_t count;   // 00
    std::uint32_t unk04;   // 04
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_target) :
        owner(a_target)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
        std::uint32_t a_backCopy, std::uint32_t a_elementBytes) override;
    void Deallocate() override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Inserts an element in key order; an equal key goes in front of the one already there.
    void InsertSortedfffcd0(const T& a_item)
    {
        std::uint32_t index = FindInsertIndex(a_item);
        if (index == 0xFFFFFFFFu) {
            return;
        }

        bool opened;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            opened = InsertSlotce0ab0(grower, this->block, this->room, index, sizeof(T));
        }
        if (opened) {
            T* slot = static_cast<T*>(this->block) + index;
            ::new (slot) T(a_item);
        }
    }

    // Binary search over the keys: the index of a match, else the index where the key belongs.
    std::uint32_t FindInsertIndex(const T& a_item) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t total = this->count;
        std::int32_t low = 0;
        if (total == 0) {
            found = static_cast<std::uint32_t>(low);
        } else {
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == 0xFFFFFFFFu) {
                std::uint32_t middle = low + ((high - low) >> 1);
                const T* entry = static_cast<const T*>(this->block) + middle;
                std::uint32_t probe = entry->key;
                std::int32_t order = a_item.key > probe ? 1 : (a_item.key < probe ? -1 : 0);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBoneLODExtraData : public NiExtraData
{
public:
    BSTArray<BoneLODEntry> lods;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lods) == 0x18, "lods offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");
