// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOfTuplesImplementation_c5f5a0, View, hkDataArrayImpl_c5f5a0, hkDataRefCounted_c5f5a0: EXE_RTTI; ArrayOfTuplesImplementation with its nested class and bases, partial views, the address suffix is added here
// ArrayOfTuplesImplementation_c5f5a0::sub_140B83500: CRASHLOGGER_PDB(59818@2026.10.24)
// memSizeAndFlags, unk0A, referenceCount, owner, offset, unk10, tupleSize, a_index, a_owner, a_offset, a_size, object, router: GUESS(low)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, allocator58, BlockAlloc: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// A counted object of the data world; a new one has no reference yet.
class hkDataRefCounted_c5f5a0
{
public:
    hkDataRefCounted_c5f5a0() :
        memSizeAndFlags(0xFFFF),
        unk0A(0),
        referenceCount(0)
    {
    }

    // A block from the heap of the calling thread, which notes its own size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkDataRefCounted_c5f5a0*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    virtual ~hkDataRefCounted_c5f5a0();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t unk0A;            // 0A
    std::int32_t  referenceCount;   // 0C
};

class hkDataArrayImpl_c5f5a0 : public hkDataRefCounted_c5f5a0
{
public:
    ~hkDataArrayImpl_c5f5a0() override;
};

// The merged views of this class lack its bases and its nested class.
struct ArrayOfTuplesImplementation_c5f5a0 : public hkDataArrayImpl_c5f5a0
{
    // One tuple of the array, seen as an array of its own.
    struct View : public hkDataArrayImpl_c5f5a0
    {
        View(ArrayOfTuplesImplementation_c5f5a0* a_owner, std::int32_t a_offset) :
            owner(a_owner),
            offset(a_offset)
        {
        }
        ~View() override;

        ArrayOfTuplesImplementation_c5f5a0* owner;   // 10
        std::int32_t                        offset;  // 18
    };
    static_assert(sizeof(View) == 0x20, "the size its creator asks for");

    ~ArrayOfTuplesImplementation_c5f5a0() override;

    hkDataArrayImpl_c5f5a0* sub_140B83500(std::int32_t a_index);  // compared: 0xc5f5a0, slot 23 of the table

    void*        unk10;      // 10
    std::int32_t tupleSize;  // 18
};
static_assert(offsetof(ArrayOfTuplesImplementation_c5f5a0, tupleSize) == 0x18, "tuple size offset");
