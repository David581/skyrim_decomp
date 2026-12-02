// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer matches sibling shape (CC0-1.0); BSTArray::~BSTArray matches community shape (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, alwaysRenderChildren, NiAVObject, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseRef, ClearItems, FreeStorage, ptr, storage, allocCount, itemCount, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Decrements the intrusive reference count and deletes the object when it reaches zero.
    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        const std::uint32_t remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");

struct NiAVObject : NiRefObject
{
};

template <class T>
struct NiPointer
{
    // Releases the held reference on destruction.
    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    T* ptr;
};

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();
    void FreeStorage();

    void* storage;
    std::uint32_t allocCount;
};

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t itemCount;
};

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    ~BSTArray();  // compared: 0xfdb020

    // Destroys every element and releases the backing allocation.
    void ClearItems()
    {
        T* items = static_cast<T*>(storage);
        if (items != nullptr) {
            const std::uint32_t count = itemCount;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    items->~T();
                    ++items;
                } while (--remaining != 0);
            }
            FreeStorage();
            itemCount = 0;
        }
    }
};
static_assert(sizeof(BSTArray<NiPointer<NiAVObject>>) == 0x18, "BSTArray size");

// Clears all smart-pointer elements before base allocator teardown.
template <class T>
inline BSTArray<T>::~BSTArray()
{
    ClearItems();
}

struct BSPortalGraph
{
    BSTArray<NiPointer<NiAVObject>> alwaysRenderChildren;
};
