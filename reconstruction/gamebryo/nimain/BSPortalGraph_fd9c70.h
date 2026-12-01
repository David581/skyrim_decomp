// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer matches sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, BSOcclusionShape, BSPortal, BSMultiBoundRoom, NiAVObject, BSPortalSharedNode, NiNode, occlusionShapes, portals, rooms, alwaysRenderChildren, portalSharedNode, unk78, unk90, unkA8, cellID, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddRef, ReleaseRef, PortalListNode, PortalList, ClearItems, FreeStorage, totalObjectCount, ptr, next, prev, element, head, tail, count, storage, allocCount, itemCount, unrecovered0C, unrecoveredC4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRefObject
{
    virtual ~NiRefObject()
    {
        // Shared across threads as reference-counted objects are destroyed.
        _InterlockedDecrement(&totalObjectCount);
    }
    virtual void DeleteThis();

    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        const std::uint32_t remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    static long totalObjectCount;
    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

struct BSOcclusionShape;
struct BSPortal;
struct BSMultiBoundRoom : NiRefObject {};
struct NiAVObject : NiRefObject {};
struct BSPortalSharedNode : NiRefObject {};
struct NiNode : NiRefObject {};

template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    NiPointer& operator=(T* a_other)
    {
        if (ptr != a_other) {
            T* previous = ptr;
            if (a_other != nullptr) {
                a_other->AddRef();
            }
            ptr = a_other;
            if (previous != nullptr) {
                previous->ReleaseRef();
            }
        }
        return *this;
    }

    T* ptr;
};

template <class T>
struct PortalListNode
{
    PortalListNode* next;  // 00
    PortalListNode* prev;  // 08
    T element;             // 10
};
static_assert(sizeof(PortalListNode<void*>) == 0x18, "PortalListNode size");

template <class T>
struct PortalList
{
    ~PortalList()
    {
        ClearItems();
    }

    void ClearItems()
    {
        PortalListNode<T>* node = head;
        while (node != nullptr) {
            PortalListNode<T>* current = node;
            node = node->next;
            current->element = nullptr;
            delete current;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    PortalListNode<T>* head;  // 00
    PortalListNode<T>* tail;  // 08
    std::uint32_t count;      // 10
};
static_assert(sizeof(PortalList<void*>) == 0x18, "PortalList size");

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
    ~BSTArray();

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

struct BSPortalGraph : NiRefObject
{
    ~BSPortalGraph() override;  // compared: 0xfd9c70

    PortalList<BSOcclusionShape*> occlusionShapes;          // 10
    PortalList<BSPortal*> portals;                          // 28
    BSTArray<NiPointer<BSMultiBoundRoom>> rooms;            // 40
    BSTArray<NiPointer<NiAVObject>> alwaysRenderChildren;   // 58
    NiPointer<BSPortalSharedNode> portalSharedNode;         // 70
    BSTArray<NiPointer<NiAVObject>> unk78;                  // 78
    BSTArray<NiPointer<NiAVObject>> unk90;                  // 90
    BSTArray<NiPointer<NiNode>> unkA8;                      // A8
    std::uint32_t cellID;                                   // C0
    std::uint32_t unrecoveredC4;                            // C4
};
static_assert(offsetof(BSPortalGraph, occlusionShapes) == 0x10, "BSPortalGraph::occlusionShapes offset");
static_assert(offsetof(BSPortalGraph, portals) == 0x28, "BSPortalGraph::portals offset");
static_assert(offsetof(BSPortalGraph, rooms) == 0x40, "BSPortalGraph::rooms offset");
static_assert(offsetof(BSPortalGraph, alwaysRenderChildren) == 0x58, "BSPortalGraph::alwaysRenderChildren offset");
static_assert(offsetof(BSPortalGraph, portalSharedNode) == 0x70, "BSPortalGraph::portalSharedNode offset");
static_assert(offsetof(BSPortalGraph, unk78) == 0x78, "BSPortalGraph::unk78 offset");
static_assert(offsetof(BSPortalGraph, unk90) == 0x90, "BSPortalGraph::unk90 offset");
static_assert(offsetof(BSPortalGraph, unkA8) == 0xA8, "BSPortalGraph::unkA8 offset");
static_assert(offsetof(BSPortalGraph, cellID) == 0xC0, "BSPortalGraph::cellID offset");
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");
