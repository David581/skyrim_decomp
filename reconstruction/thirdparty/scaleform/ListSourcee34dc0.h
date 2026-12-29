// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted; the array classes are adapted from the community headers cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GConstructorMov, GConstructorMov::Construct, Destruct, DestructArray, IsMovable, a_ptr, a_source, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReallocArrayBase, ReallocArray, MovableHeapAllocator: GUESS(low) STANDIN; GArrayDataBase, GArrayBase and GAllocatorGH in the community headers. The merged GArrayDataBase_e5f480.h has the first of those names for a view without the path that moves elements one by one
// GArrayDataBase::Reserve, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GArrayDataBase::a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names reused in ReallocArrayBase
// GArrayDataBase::gran, GArrayDataBase::newCapacity, GArrayDataBase::newData, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of locals reused in ReallocArrayBase
// GArrayBase::Clear, GArrayBase::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names reused in ReallocArray
// GArrayDefaultPolicy, GlobalHeapAllocator, GMemory, UPInt: from GArrayDataBase_e5f480.h, labelled there
// ListSourcee34dc0, Iteme34dc0, ItemArray, ClearItems, Unk01, Unk02, Unk03, Unk04, Unk05, Unk07, unk00, a_items, i, SizePolicy, SID: GUESS(low) STANDIN; the class is unknown
// Adapted bodies: GConstructorMov::Construct, Destruct, DestructArray and IsMovable are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GConstructorMov.h:15 to 75, ReallocArrayBase::Reserve and ReallocArrayBase::ResizeNoConstruct are GArrayDataBase::Reserve and GArrayDataBase::ResizeNoConstruct from include/RE/G/GArrayDataBase.h:46 to 96, and ReallocArray::Clear is GArrayBase::Clear from include/RE/G/GArrayBase.h:301 without the step that makes new elements (all MIT).
#pragma once

#include <cstddef>
#include <new>

#include "GArrayDataBase_e5f480.h"

// Makes and ends the elements of an array whose elements may be moved by copying their bytes.
template <class T>
class GConstructorMov
{
public:
    // Copy-constructs one element in place at a_ptr.
    static void Construct(void* a_ptr, const T& a_source) { ::new (a_ptr) T(a_source); }
    // Destroys one element at a_ptr.
    static void Destruct(T* a_ptr) { a_ptr->~T(); }

    // Ends a run of elements, last to first.
    static void DestructArray(T* a_ptr, UPInt a_count)
    {
        a_ptr += a_count - 1;
        for (UPInt i = 0; i < a_count; ++i) {
            (a_ptr--)->~T();
        }
    }

    // Reports that elements of T may be relocated with heap realloc.
    static bool IsMovable() { return true; }
};

// Combines global-heap allocation with movable-element construction traits.
template <class T, std::uint32_t SID>
struct MovableHeapAllocator : GlobalHeapAllocator<SID>, GConstructorMov<T>
{};

// The storage of an array parameterized by its allocator/element-trait policy and size policy.
template <class T, class Allocator, class SizePolicy>
struct ReallocArrayBase
{
    // Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and moves the elements to a block of that size.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity)  // callee at 0xe37760 for the items of ListSourcee34dc0
    {
        if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
            return;
        }

        if (a_newCapacity < policy.GetMinCapacity()) {
            a_newCapacity = policy.GetMinCapacity();
        }

        if (a_newCapacity == 0) {
            if (data) {
                GMemory::pGlobalHeap->Free(data);
                data = nullptr;
            }
            policy.SetCapacity(0);
        } else {
            const UPInt gran = policy.GetGranularity();
            const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
            if (data) {
                if (Allocator::IsMovable()) {
                    data = static_cast<T*>(GMemory::pGlobalHeap->Realloc(data, sizeof(T) * newCapacity));
                } else {
                    T* newData = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
                    for (UPInt i = 0; i < size; ++i) {
                        Allocator::Construct(&newData[i], data[i]);
                        Allocator::Destruct(&data[i]);
                    }
                    GMemory::pGlobalHeap->Free(data);
                    data = newData;
                }
            } else {
                data = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
            }
            policy.SetCapacity(newCapacity);
        }
    }

    // Changes the number of elements without making new ones. The storage shrinks once less than half of it is used.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            Allocator::DestructArray(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (policy.GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    T*         data;    // 00
    UPInt      size;    // 08
    SizePolicy policy;  // 10
};

template <class T, class Allocator, class SizePolicy = GArrayDefaultPolicy>
struct ReallocArray
{
    // Removes every element.
    void Clear() { data.ResizeNoConstruct(&data, 0); }

    ReallocArrayBase<T, Allocator, SizePolicy> data;  // 00
};

struct Iteme34dc0
{
    void* unk00;  // 00
};
static_assert(sizeof(Iteme34dc0) == 0x8, "element size, from the function that reserves the storage");

// An unknown class; its table has eight slots, and three of them are pure.
class ListSourcee34dc0
{
public:
    using ItemArray = ReallocArray<Iteme34dc0, MovableHeapAllocator<Iteme34dc0, 2>, GArrayDefaultPolicy>;

    virtual ~ListSourcee34dc0();                   // 00
    virtual void Unk01() = 0;                      // 01
    virtual void Unk02() = 0;                      // 02
    virtual void Unk03() = 0;                      // 03
    virtual void Unk04();                          // 04
    virtual void Unk05();                          // 05
    virtual void ClearItems(ItemArray* a_items);   // 06; compared: 0xe34dc0
    virtual void Unk07();                          // 07
};
