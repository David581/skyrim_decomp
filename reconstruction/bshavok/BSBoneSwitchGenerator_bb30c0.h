// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through hkContainerHeapAllocator.h; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of them was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_7_f4.cpp:278 resembles hkArray::~hkArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSBoneSwitchGenerator, BSBoneSwitchGeneratorBoneData, hkBaseObject: EXE_RTTI
// hkReferencedObject, RemoveReference, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr, hkRefPtr, hkArray, data, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the members are _data and _size there
// capacityAndFlags, ptr, kDontDeallocate: GUESS(low) STANDIN; CommonLibSSE-NG calls them _capacityAndFlags, _ptr and kDontDeallocFlag
// unk28, unk40, unk10, generator, unk38, unk48, defaultGenerator, children, unk68: GUESS(low)
// hkbNode, hkbBindable: EXE_RTTI
// kCapacityMask, variableBindingSet, cachedBindables, userData, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkContainerHeapAllocator.h"

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    void RemoveReference();  // callee at 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

template <class T>
struct hkArray
{
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);

    // Gives the elements back to the heap allocator, unless the array does not own them.
    ~hkArray()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(data, (capacityAndFlags & kCapacityMask) * static_cast<int>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = kDontDeallocate;
    }

    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// A counted reference that is given up with its owner.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    T* ptr;  // 00
};

class hkStringPtr
{
public:
    ~hkStringPtr();  // callee at 0xaa77d0

    char* data;  // 00
};

class hkbBindable : public hkReferencedObject
{
public:
    struct Bindable
    {
        void* unk00;  // 00
        void* unk08;  // 08
    };

    hkRefPtr<hkReferencedObject> variableBindingSet;  // 10
    hkArray<Bindable>            cachedBindables;     // 18
    std::uint8_t                 unk28;               // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::uint8_t  unk40[0x8];  // 40
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class BSBoneSwitchGeneratorBoneData : public hkReferencedObject
{
public:
    std::uint8_t        unk10[0x20];  // 10
    hkReferencedObject* generator;    // 30
    std::uint8_t        unk38[0x8];   // 38
};
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, generator) == 0x30, "BSBoneSwitchGeneratorBoneData::generator offset");

class BSBoneSwitchGenerator : public hkbNode
{
public:
    ~BSBoneSwitchGenerator() override;  // compared: 0xbb30c0

    std::uint8_t                            unk48[0x8];        // 48
    hkReferencedObject*                     defaultGenerator;  // 50
    hkArray<BSBoneSwitchGeneratorBoneData*> children;          // 58
    std::uint8_t                            unk68[0x8];        // 68
};
static_assert(offsetof(BSBoneSwitchGenerator, children) == 0x58, "BSBoneSwitchGenerator::children offset");
static_assert(sizeof(BSBoneSwitchGenerator) == 0x70, "BSBoneSwitchGenerator size");
