// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Character, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// BSTArrayBase, BSTArrayBase::BSTArrayBase, ::~BSTArrayBase, BSTArray, BSScrapArray, BSFixedString, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function3b9a20, Character::Function547910, NameSource3b9a20, NameSource3b9a20::CollectNames, ::unk00, ::nameCount, BSFixedString::text, BSTArrayBase::used: GUESS(low)
// IAllocatorFunctor::Grow, ::Regrow, ::Release, BSTArrayAllocatorFunctor::owner, BSScrapArrayAllocator::Allocate, ::Reallocate, ::heap, ::block, ::room, ::unk14, BSTArray::Items, ::DestroyItems: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* text;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Grow(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
        virtual bool Regrow(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) = 0;
        virtual void Release() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();

    bool InitialReserve(IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);

    // 00
    std::uint32_t used;
};

class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void Deallocate();

    // 00
    ScrapHeap* heap = nullptr;
    // 08
    void* block = nullptr;
    // 10
    std::uint32_t room = 0;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSScrapArrayAllocator), "scrap allocator size");

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) :
        owner(a_owner) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Grow(std::uint32_t a_count, std::uint32_t a_itemSize) override { return owner->Allocate(a_count, a_itemSize); }
    bool Regrow(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) override
    {
        return owner->Reallocate(a_newCount, a_oldCount, a_from, a_moved, a_itemSize);
    }
    void Release() override { owner->Deallocate(); }

    // 08
    Allocator* owner;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    explicit BSTArray(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    ~BSTArray()
    {
        T* const items = Items();
        if (items) {
            DestroyItems(items, used);
            Allocator::Deallocate();
            used = 0;
        }
    }

    T* Items() const { return static_cast<T*>(Allocator::block); }

    // Runs the destructor of a_count items from a_first on.
    static void DestroyItems(T* a_first, std::uint32_t a_count)
    {
        if (a_count != 0) {
            std::size_t left = a_count;
            do {
                a_first->~T();
                ++a_first;
            } while (--left != 0);
        }
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// The object whose names this function gathers.
class NameSource3b9a20
{
public:
    void CollectNames(BSScrapArray<BSFixedString>& a_names) const;

    // 00
    std::uint8_t unk00[0x18];
    // 18
    std::uint32_t nameCount;
};

class Character
{
public:
    // Gathers a_source's names and hands them on with a_arg3 and a_arg4.
    bool Function3b9a20(const NameSource3b9a20* a_source, void* a_arg3, std::uint32_t a_arg4);
    bool Function547910(BSScrapArray<BSFixedString>& a_names, std::uint32_t a_arg4, void* a_arg3);
};
