// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Element14c72b0, Element14c72b0::unk00: GUESS(low) STANDIN
// BSTFreeList, BSTStaticFreeList, BSScript::Internal::FunctionMessage: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSTStaticFreeList::unk18, BSTFreeList::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    namespace Internal
    {
        struct FunctionMessage;
    }
}

template <class, int>
class BSTStaticFreeList;

template <class>
class BSTFreeList;

// An array element, destroyed out of line.
class Element14c72b0
{
public:
    ~Element14c72b0();  // callee at 0x14c72b0

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Element14c72b0) == 0x20, "the element size the array destructor steps by");

template <>
class BSTFreeList<BSScript::Internal::FunctionMessage>
{
public:
    virtual ~BSTFreeList() {}

    std::uint8_t unk08[0x10];  // 08
};

template <>
class BSTStaticFreeList<BSScript::Internal::FunctionMessage, 1024> : public BSTFreeList<BSScript::Internal::FunctionMessage>
{
public:
    virtual ~BSTStaticFreeList();

    Element14c72b0 unk18[0x400];  // 18
};
static_assert(sizeof(BSTStaticFreeList<BSScript::Internal::FunctionMessage, 1024>) == 0x8018, "the size its deleting destructor passes to the delete");
