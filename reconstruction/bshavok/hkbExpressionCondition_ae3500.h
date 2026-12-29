// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; operator delete follows DeallocateTagged in bshavok/hkReferencedObjectInlineView.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkbExpressionCondition::operator delete, from hkReferencedObjectInlineView::DeallocateTagged in bshavok/hkReferencedObjectInlineView.h (MIT).
// hkbExpressionCondition, hkbCondition: EXE_RTTI STANDIN; partial views. hkbExpressionCondition is declared again because no merged header of it declares the class deallocator
// hkbCompiledExpressionSet: EXE_RTTI STANDIN; only its base is needed here, to release it. Declared again because each merged header of it brings another definition of hkReferencedObject, which cannot stand beside hkReferencedObject_af3a50.h
// expression, compiledExpressionSet: OBSERVED; names and offsets from the image's reflection data
// hkbExpressionCondition::operator delete, kUntagged, a_ptr, a_size, tag, numBytes: GUESS(low)
// hkReferencedObject, memSizeAndFlags, hkMemoryRouter, getBlockAllocator, BlockFree, hkStringPtr, hkRefPtr: from hkReferencedObject_af3a50.h, labelled there or in the header it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// The compiled form of a set of expressions.
class hkbCompiledExpressionSet : public hkReferencedObject
{
public:
    ~hkbCompiledExpressionSet() override;
};

// A test that a transition can wait for.
class hkbCondition : public hkReferencedObject
{
public:
    ~hkbCondition() override = default;
};

// A condition written as an expression.
class hkbExpressionCondition : public hkbCondition
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the deleting destructor.
    hkbExpressionCondition();
    ~hkbExpressionCondition() override = default;  // compared: 0xae3500, the deleting destructor

    // The size tag of an object that was not made by the class allocator.
    static constexpr std::uint16_t kUntagged = 0xFFFF;

    // Gives the block back to the heap of the calling thread, with the size the object is tagged with, or with
    // the size of the class when it has no tag.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const std::uint16_t tag = static_cast<hkReferencedObject*>(a_ptr)->memSizeAndFlags;
        const std::int32_t  numBytes = tag == kUntagged ? static_cast<std::int32_t>(a_size) : tag;
        hkMemoryRouter::getBlockAllocator().BlockFree(a_ptr, numBytes);
    }

    hkStringPtr                        expression;             // 10
    hkRefPtr<hkbCompiledExpressionSet> compiledExpressionSet;  // 18
};
static_assert(offsetof(hkbExpressionCondition, expression) == 0x10, "expression offset");
static_assert(offsetof(hkbExpressionCondition, compiledExpressionSet) == 0x18, "compiledExpressionSet offset");
static_assert(sizeof(hkbExpressionCondition) == 0x20, "the size the deleting destructor frees");
