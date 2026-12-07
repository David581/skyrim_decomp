// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// BSFadeNode, FindCollisionObjectInHierarchy, NiAVObject, FindCollisionObjectRecursive, BSTArrayBase, InitialReserve, BSScrapArrayAllocator, Deallocate, NiCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctor, IAllocatorFunctor: EXE_RTTI
// Allocate, Reallocate, BSTArray, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// heap, entries, used, owner, Release, NiNode, SearchEntry, first, second, typeFilter: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiCollisionObject;

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t entrySize) = 0;  // 00
        virtual bool Reallocate(
            std::uint32_t minimumCount,
            std::uint32_t frontCopy,
            std::uint32_t shift,
            std::uint32_t backCopy,
            std::uint32_t entrySize) = 0;                                    // 01
        virtual void Release() = 0;                                          // 02
        virtual ~IAllocatorFunctor() {}                                   // 03
    };

    BSTArrayBase();
    ~BSTArrayBase();

    bool InitialReserve(IAllocatorFunctor& functor, std::uint32_t count, std::uint32_t entrySize);

    // 00
    std::uint32_t used;
};
static_assert(0x4 == sizeof(BSTArrayBase), "array base size");

// Allocates array storage from the per-thread scrap heap.
class BSScrapArrayAllocator
{
public:
    void Deallocate();

    // 00
    void*         heap{ nullptr };
    // 08
    void*         entries{ nullptr };
    // 10
    std::uint32_t capacity{ 0 };
};
static_assert(0x18 == sizeof(BSScrapArrayAllocator), "scrap allocator size");

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) : owner(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t entrySize) override;
    bool Reallocate(
        std::uint32_t minimumCount,
        std::uint32_t frontCopy,
        std::uint32_t shift,
        std::uint32_t backCopy,
        std::uint32_t entrySize) override;
    void Release() override;

    Allocator* owner;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    explicit BSTArray(std::uint32_t count)
    {
        used = 0;
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        InitialReserve(functor, count, sizeof(T));
    }

    ~BSTArray()
    {
        if (this->entries) {
            this->Deallocate();
            used = 0;
        }
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// One pending entry of the hierarchy search (16 bytes).
struct SearchEntry
{
    void* first;
    void* second;
};

class NiAVObject
{
public:
    NiCollisionObject* FindCollisionObjectRecursive(
        BSScrapArray<SearchEntry>& pending,
        std::uint32_t typeFilter,
        std::uint32_t depth);
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    NiCollisionObject* FindCollisionObjectInHierarchy(std::uint32_t typeFilter);
};
