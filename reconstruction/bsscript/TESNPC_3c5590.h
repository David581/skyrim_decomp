// Source exposure: mixed (community headers; sibling build symbol names (tesv-2013-map); executable RTTI; the in-tree declarations/TESForm.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array and biped declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, BSTArray, BSTSmartPointer, BipedAnim, BIPOBJECT, BIPOBJECT::item, BipedAnim::objects, TESObjectARMA, TESModel, BGSTextureSet, NiAVObject, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::weaponManager, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70, BipedAnim::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::_size, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSTArray::push_back, BSTArray::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::AddUninitialized: SYMBOLS(tesv-2013-map)
// TESNPC::Function3c5590, BSTArray::Find, BSTArrayAllocatorFunctor::allocator, BipedAnim::refCount, BipedAnim::unk04, BipedAnim::GetObject, kBipedObjectCount: GUESS(low)
// context, anim, forms, object, worn, itemCount, itemSize, wanted, front, shift, back, capacity, functor, value, index, slot: GUESS(low)
#pragma once

#include <cstdint>

#include "declarations/TESForm.h"

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t wanted, std::uint32_t front, std::uint32_t shift,
                                std::uint32_t back, std::uint32_t itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Holds nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one more slot through the functor; returns its index or -1.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& functor, std::uint32_t capacity, std::uint32_t itemSize);

    // 00
    std::uint32_t _size;
};

class BSTArrayHeapAllocator
{
public:
    // 00
    void* _data;
    // 08
    std::uint32_t _capacity;
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* owner) : allocator(owner) {}
    bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) const override;
    bool Reallocate(std::uint32_t wanted, std::uint32_t front, std::uint32_t shift,
                    std::uint32_t back, std::uint32_t itemSize) const override;
    void Deallocate() const override;
    // Holds nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    Allocator* allocator;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() { return static_cast<T*>(_data); }

    // Index of the first element equal to value, or -1.
    std::uint32_t Find(const T& value)
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        const std::uint32_t count = _size;
        for (std::uint32_t slot = 0; slot < count && index == static_cast<std::uint32_t>(-1); ++slot) {
            if (data()[slot] == value) {
                index = slot;
            }
        }
        return index;
    }

    // Appends value in the slot AddUninitialized returns, if any.
    void push_back(const T& value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            data()[index] = value;
        }
    }
};

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }

    // 00
    T* _ptr;
};

class TESObjectARMA;
class TESModel;
class BGSTextureSet;
class NiAVObject;
class NiNode;

struct BIPOBJECT
{
    // 00
    TESForm* item;
    // 08
    TESObjectARMA* addon;
    // 10
    TESModel* part;
    // 18
    BGSTextureSet* skinTexture;
    // 20
    NiAVObject* partClone;
    // 28
    void* unk28;
    // 30
    void* unk30;
    // 38
    void* unk38;
    // 40
    void* unk40;
    // 48
    void* unk48;
    // 50
    void* unk50;
    // 58
    void* unk58;
    // 60
    void* weaponManager;
    // 68
    void* unk68;
    // 70
    void* unk70;
};
static_assert(sizeof(BIPOBJECT) == 0x78, "one biped slot record is 0x78 bytes");

constexpr std::uint32_t kBipedObjectCount = 0x2A;

class BipedAnim
{
public:
    BIPOBJECT& GetObject(std::int32_t slot) { return objects[slot]; }

    // 00
    std::uint32_t refCount;
    // 04
    std::uint32_t unk04;
    // 08
    NiNode* root;
    // 10
    BIPOBJECT objects[kBipedObjectCount];
};

class TESNPC
{
public:
    // Adds every bound object worn in the biped slots to forms, once each; this and context are not read.
    void Function3c5590(void* context, const BSTSmartPointer<BipedAnim>& anim, BSTArray<TESForm*>& forms);
};
