// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations).
// Code origin: the swizzleObjectMember body is adapted from the Fallout 4 decompilation; layout, offsets and the constructor from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:232
// ArrayOfTuplesImplementation: STANDIN EXE_RTTI
// hkDataRefCounted, hkDataArrayImpl, addExternalReference, removeExternalReference, swizzleObjectMember, setImpl, impl, tupleCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkMemoryAllocator, BlockAlloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low) STANDIN
// memSizeAndFlags, referenceCount, externalCount, Unk_01-Unk_07, unk00, a_name, a_impl, a_tupleCount, a_size, a_ptr: GUESS(low); slot names unknown, placeholders by slot
// swizzle: GUESS(low); not declared under this name and scope in the cited sources
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of hkMemoryRouter: only the block allocator at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

class hkDataRefCounted
{
public:
    // A new object is not tagged with a size and has no external references.
    hkDataRefCounted() :
        memSizeAndFlags(0xFFFF),
        referenceCount(0),
        externalCount(0)
    {}
    virtual ~hkDataRefCounted() {}  // 00

    void addExternalReference() { ++externalCount; }

    void removeExternalReference()
    {
        if (--externalCount == 0) {
            delete this;
        }
    }

    // The class allocator: a block from the calling thread's memory router, tagged with its size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkDataRefCounted*>(router->allocator58->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_ptr, std::size_t a_size);

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
    std::int32_t  externalCount;    // 0C
};
static_assert(sizeof(hkDataRefCounted) == 0x10, "hkDataRefCounted size");

class hkDataArrayImpl : public hkDataRefCounted
{
public:
    virtual void             Unk_01() = 0;                                       // 01
    virtual void             Unk_02() = 0;                                       // 02
    virtual void             Unk_03() = 0;                                       // 03
    virtual void             Unk_04() = 0;                                       // 04
    virtual void             Unk_05() = 0;                                       // 05
    virtual void             Unk_06() = 0;                                       // 06
    virtual void             Unk_07() = 0;                                       // 07
    virtual hkDataArrayImpl* swizzleObjectMember(const char* a_name) const = 0;  // 08
};

// An array of fixed-size tuples over an array of their plain elements.
class ArrayOfTuplesImplementation : public hkDataArrayImpl
{
public:
    ArrayOfTuplesImplementation(hkDataArrayImpl* a_impl, std::int32_t a_tupleCount) :
        impl(a_impl),
        tupleCount(a_tupleCount),
        swizzle(nullptr)
    {}

    void             Unk_01() override;
    void             Unk_02() override;
    void             Unk_03() override;
    void             Unk_04() override;
    void             Unk_05() override;
    void             Unk_06() override;
    void             Unk_07() override;
    hkDataArrayImpl* swizzleObjectMember(const char* a_name) const override;  // compared: 0xc63ad0

    void setImpl(hkDataArrayImpl* a_impl)
    {
        if (a_impl) {
            a_impl->addExternalReference();
        }
        if (impl) {
            impl->removeExternalReference();
        }
        impl = a_impl;
    }

    hkDataArrayImpl*                     impl;        // 10
    std::int32_t                         tupleCount;  // 18
    mutable ArrayOfTuplesImplementation* swizzle;     // 20
};
static_assert(sizeof(ArrayOfTuplesImplementation) == 0x28, "ArrayOfTuplesImplementation size");
