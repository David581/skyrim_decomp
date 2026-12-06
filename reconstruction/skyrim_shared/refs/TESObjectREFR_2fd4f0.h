// Source exposure: mixed (community headers; sibling symbol names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, NiAVObject: EXE_RTTI
// TESObjectREFR::PopulateGraphNodesToTarget: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSScrapArray, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::AppendIndex: GUESS(low); the name the merged callee unit's users give it
// data, slotCount, push_back: GUESS(low); NG uses these words on its BSTArray and scrap allocator, the push_back body is our own
// Slot02, Slot03, Slot01, unread08, unread28, heap, unk14, unk04, functor::array, BSScrapArray::sizeField: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiAVObject;
class BSFixedString;
class BSAnimationGraphEvent;
class BSScrapArrayAllocator;

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase
{
    // Grows the storage through the functor when needed and returns the new element's index,
    // or -1 when the storage cannot grow.
    std::uint32_t AppendIndex(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);

    // 00
    std::uint32_t size;
    std::uint32_t unk04;
};

// The image's RTTI names this functor as the template over BSScrapArrayAllocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* owner) :
        array(owner)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    void* array;
};

template <class T>
class BSScrapArray
{
public:
    void push_back(T item)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            index = sizeField.AppendIndex(functor, slotCount, sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            data[index] = item;
        }
    }

    // 00
    void* heap;
    // 08
    T* data;
    // 10
    std::uint32_t slotCount;
    std::uint32_t unk14;
    // 18
    BSTArrayBase sizeField;
};
static_assert(0x18 == offsetof(BSScrapArray<NiAVObject*>, sizeField), "scrap array size field");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unread08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint8_t unread28[0x8];
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool NotifyAnimationGraph(const BSFixedString& eventName);
    virtual void Slot02();
    virtual void Slot03();
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& nodes);
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    // Also a virtual of the class (observed); this function uses the reference's own version.
    NiAVObject* Get3D2() const;

    bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& nodes) override;
};
