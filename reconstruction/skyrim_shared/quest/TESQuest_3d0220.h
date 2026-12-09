// Source exposure: mixed (community headers; executable RTTI; 2013 map names; the in-tree bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and array declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSScene, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayHeapAllocator, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, BGSScene, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayAllocatorFunctor: STANDIN EXE_RTTI; unit-local helper with a guessed layout
// TESQuest::scenes, BGSScene::parentQuest, BSTArray::push_back, BSTArray::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, IAllocatorFunctor::~IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::_size, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::AddScene, BSTArrayBase::AddUninitialized, BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate: SYMBOLS(tesv-2013-map)
// BSTArrayAllocatorFunctor::_allocator, a_allocator, a_functor, a_capacity, a_scene, index, TESQuest::unk00, BGSScene::unk00: GUESS(low)
// T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Allocator, context, kSceneMemContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Does nothing.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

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
    // Stores the allocator the functor grows.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    // Does nothing beyond the base destructor.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* _allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends a_value in a slot from AddUninitialized when one is returned.
    void push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            data()[index] = a_value;
        }
    }

    // Returns the storage as elements.
    T* data() { return static_cast<T*>(_data); }
};

class TESQuest;

class BGSScene
{
public:
    std::uint8_t unk00[0x98];  // 00
    TESQuest* parentQuest;     // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "parentQuest offset");

class TESQuest
{
public:
    void AddScene(BGSScene* a_scene);

    std::uint8_t unk00[0x208];   // 00
    BSTArray<BGSScene*> scenes;  // 208
};
static_assert(offsetof(TESQuest, scenes) == 0x208, "scenes offset");
