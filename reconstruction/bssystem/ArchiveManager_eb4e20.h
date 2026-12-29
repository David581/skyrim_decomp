// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; community declarations; declarations and names through the included Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing; the archive, its list and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAllocatorFunctor_eb4e20, HeapAllocatorFunctor_eb4e20: STANDIN EXE_RTTI; BSTArrayBase::IAllocatorFunctor and BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> in the image
// BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here in IAllocatorFunctor_eb4e20
// ArchiveManager_eb4e20, AddArchive, InsertUninitialized_ce0ab0, ArrayPosition_eb4e20, item, ItemCount, EndPosition, IndexOf, InsertAt, ok, allocator and the parameters: GUESS(low)
#pragma once

#include <new>

#include "bssystem/Archive_eb4ba0.h"

// How the shared array code reaches the storage of one array. The array of the included header has neither this nor an insertion.
class IAllocatorFunctor_eb4e20
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;  // 01
    virtual void Deallocate() const = 0;  // 02
    virtual ~IAllocatorFunctor_eb4e20() {}  // 03
};

// The functor of an array on the heap.
class HeapAllocatorFunctor_eb4e20 : public IAllocatorFunctor_eb4e20
{
public:
    explicit HeapAllocatorFunctor_eb4e20(BSTArrayHeapAllocator* a_allocator) : allocator(a_allocator) {}
    ~HeapAllocatorFunctor_eb4e20() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    BSTArrayHeapAllocator* allocator;  // 08
};

// Opens a gap of one element at a_index and counts it; false without memory. A member of the array base in the image.
bool InsertUninitialized_ce0ab0(BSTArrayBase* a_array, const IAllocatorFunctor_eb4e20& a_allocator, void* a_buffer, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

// A place in an array. The merged bscore/BSTArray_ce0a20.h has the same class for its own array type.
template <class T>
class ArrayPosition_eb4e20
{
public:
    explicit ArrayPosition_eb4e20(T* a_item) : item(a_item) {}
    ArrayPosition_eb4e20(const ArrayPosition_eb4e20& a_other) : item(a_other.item) {}
    ~ArrayPosition_eb4e20() {}

    T* item;  // 00
};

// The number of elements.
inline std::uint32_t ItemCount(const BSTArrayBase& a_array)
{
    return a_array.size;
}

// The place after the last element; null in an empty array.
template <class T>
inline ArrayPosition_eb4e20<T> EndPosition(BSTArray<T>& a_array)
{
    return ArrayPosition_eb4e20<T>(ItemCount(a_array) == 0 ? nullptr : a_array.begin() + ItemCount(a_array));
}

// The index of a place in the array.
template <class T>
inline std::uint32_t IndexOf(BSTArray<T>& a_array, ArrayPosition_eb4e20<T> a_position)
{
    return static_cast<std::uint32_t>(a_position.item - a_array.begin());
}

// Puts an element made from a_item at a_index; false without memory.
template <class T, class U>
inline bool InsertAt(BSTArray<T>& a_array, std::uint32_t a_index, const U& a_item)
{
    const bool ok = InsertUninitialized_ce0ab0(&a_array, HeapAllocatorFunctor_eb4e20(&a_array), a_array.data, a_array.capacity, a_index, sizeof(T));
    if (ok) {
        new (a_array.begin() + a_index) T(a_item);
    }
    return ok;
}

// The same in front of a_where.
template <class T, class U>
inline bool InsertAt(BSTArray<T>& a_array, ArrayPosition_eb4e20<T> a_where, const U& a_item)
{
    return InsertAt(a_array, IndexOf(a_array, a_where), a_item);
}

// The merged ArchiveManager with the function that lists an archive.
class ArchiveManager_eb4e20 : public ArchiveManager
{
public:
    static void AddArchive(Archive* a_archive);  // compared: 0xeb4e20
};
