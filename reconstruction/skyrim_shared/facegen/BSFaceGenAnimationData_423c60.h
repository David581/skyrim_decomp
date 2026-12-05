// Source exposure: mixed (community headers; class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, IAllocatorFunctor: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData, BSFaceGenAnimationData::ReserveSharedList, ArrayCore, ArrayCore::ReserveFirst, SharedList423c60, SharedList423c60::Reserve, Release, owner, block, blockCapacity, pad0C, count, pad14, kInitialEntries423c60, g_faceGenShared31e1128: GUESS(low)
#pragma once

#include <cstdint>

struct IAllocatorFunctor
{
    virtual ~IAllocatorFunctor() {}                                                                  // 00
    virtual bool Allocate(std::uint32_t entries, std::uint32_t entrySize) = 0;                        // 01
    virtual bool Reallocate(std::uint32_t entries, std::uint32_t keep, std::uint32_t entrySize) = 0;  // 02
    virtual void Release() = 0;                                                                      // 03
};

class BSTArrayHeapAllocator
{
public:
    void*         block;
    std::uint32_t blockCapacity;
    std::uint32_t pad0C;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) :
        owner(allocator)
    {
    }

    bool Allocate(std::uint32_t entries, std::uint32_t entrySize) override;
    bool Reallocate(std::uint32_t entries, std::uint32_t keep, std::uint32_t entrySize) override;
    void Release() override;

    Allocator* owner;
};

class ArrayCore
{
public:
    bool ReserveFirst(IAllocatorFunctor& functor, std::uint32_t capacity, std::uint32_t entries, std::uint32_t entrySize);

    std::uint32_t count;
    std::uint32_t pad14;
};

// A pointer list whose storage comes from the heap allocator in front of the count.
class SharedList423c60 : public BSTArrayHeapAllocator, public ArrayCore
{
public:
    void Reserve(std::uint32_t entries)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        ReserveFirst(functor, blockCapacity, entries, sizeof(void*));
    }
};
static_assert(0x18 == sizeof(SharedList423c60), "a heap array spans 0x18 bytes");

extern SharedList423c60 g_faceGenShared31e1128;

constexpr std::uint32_t kInitialEntries423c60 = 20;

class BSFaceGenAnimationData
{
public:
    static void ReserveSharedList();  // compared: 0x423c60
};
