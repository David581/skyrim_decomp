// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::NiPointer and NiPointer::~NiPointer match sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, alwaysRenderChildren, NiAVObject, flags, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearAlwaysRenderChildren, AddRef, ReleaseRef, EntryAt, ClearItems, FreeStorage, ptr, storage, allocCount, itemCount, unrecovered00, unrecovered0C, unrecovered10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Increments the intrusive reference count atomically.
    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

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
    std::uint8_t unrecovered10[0xE4]; // 10
    std::uint32_t flags;              // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

template <class T>
struct NiPointer
{
    // Acquires a reference to the pointed-to object when non-null.
    explicit NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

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
    void FreeStorage();

    void* storage;
    std::uint32_t allocCount;
};

struct BSTArrayBase
{
    std::uint32_t itemCount;
};

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    // Returns the raw pointer stored at the given index.
    NiAVObject* EntryAt(std::uint32_t a_index) const
    {
        return static_cast<T*>(storage)[a_index].ptr;
    }

    // Destroys every element and frees the backing buffer.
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

struct BSPortalGraph
{
    void ClearAlwaysRenderChildren();  // compared: 0xfda600

    std::uint8_t unrecovered00[0x58];                      // 00
    BSTArray<NiPointer<NiAVObject>> alwaysRenderChildren;  // 58
};
static_assert(offsetof(BSPortalGraph, alwaysRenderChildren) == 0x58,
    "BSPortalGraph::alwaysRenderChildren offset");
