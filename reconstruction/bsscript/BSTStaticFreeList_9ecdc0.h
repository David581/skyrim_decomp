// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Element9ec880, Element9ec880::unk00: GUESS(low) STANDIN
// BSTFreeList, BSTStaticFreeList, SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount, BSTSmartPointer: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSTStaticFreeList::unk18, BSTFreeList::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace SkyrimScript
{
    class DelayFunctor;
}

struct BSTSmartPointerIntrusiveRefCount;

template <class, class>
class BSTSmartPointer;

template <class, int>
class BSTStaticFreeList;

template <class>
class BSTFreeList;

// An array element, destroyed out of line.
class Element9ec880
{
public:
    ~Element9ec880();  // callee at 0x9ec880

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Element9ec880) == 0x10, "the element size the array destructor steps by");

template <>
class BSTFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>>
{
public:
    virtual ~BSTFreeList() {}

    std::uint8_t unk08[0x10];  // 08
};

template <>
class BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512> : public BSTFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>>
{
public:
    virtual ~BSTStaticFreeList();

    Element9ec880 unk18[0x200];  // 18
};
static_assert(sizeof(BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>) == 0x2018, "the size its deleting destructor passes to the delete");
