// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from 0x4c2780 (SharedPointerArray in unmapped/support/FreeFunction_4c2780.h), an original reconstruction from the pinned image listing: same removal, as a template over the element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayBase, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); BSTArrayBase::RemoveElements, under the name the included header gives it
// ElementArray, ElementArray::RemoveRange, a_first, a_count, SharedElement9cc4b0, refCount, Element9cc4b0, unk00, object: GUESS(low); no caller is known, so the class of the shared objects is not either
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_4c2780.h"

// An engine array of elements that have a destructor.
template <class Element>
class ElementArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Removes a_count elements starting at a_first and closes the gap; when a_count is the whole array it only empties it.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        const std::uint32_t oldSize = size;
        const void* const storage = data;
        if (a_count == oldSize) {
            if (storage) {
                DestroyElements(0, oldSize);
                size = 0;
            }
        } else {
            DestroyElements(a_first, a_count);
            RemoveElements_ce0980(&size, data, a_first, a_first + a_count, size - a_first - a_count, sizeof(Element));
            size -= a_count;
        }
    }

private:
    // Destroys a_count elements starting at a_first.
    void DestroyElements(std::uint32_t a_first, std::uint32_t a_count)
    {
        Element* const elements = static_cast<Element*>(data) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            elements[i].~Element();
        }
    }
};

// The shared objects the elements hold.
class SharedElement9cc4b0
{
public:
    virtual ~SharedElement9cc4b0();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(offsetof(SharedElement9cc4b0, refCount) == 0x08, "SharedElement9cc4b0::refCount offset");

// A value with one reference to a shared object.
struct Element9cc4b0
{
    std::uint64_t                        unk00;   // 00
    BSTSmartPointer<SharedElement9cc4b0> object;  // 08
};
static_assert(offsetof(Element9cc4b0, object) == 0x8, "object offset");
static_assert(sizeof(Element9cc4b0) == 0x10, "the step between two elements");
static_assert(sizeof(ElementArray<Element9cc4b0>) == 0x18, "ElementArray size");
