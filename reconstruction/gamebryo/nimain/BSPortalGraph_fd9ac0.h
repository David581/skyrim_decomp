// Source exposure: mixed (local pinned-image analysis; community declarations; CrashLogger PDB names; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; the class layout follows the merged BSPortalGraph_fd9c70.h and the pinned image listing.
// Adapted bodies: BSPortalGraph::BSPortalGraph and BSTArray::SetAllocSize from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_c_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_c_f4.cpp:220
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_c_f4.cpp:193
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_6_o2.cpp:280 resembles NiRefObject::AddRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_f_f4_mbstarray.cpp:60 resembles BSTArray::SetAllocSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, BSOcclusionShape, BSPortal, BSMultiBoundRoom, NiAVObject, BSPortalSharedNode, NiNode, occlusionShapes, portals, rooms, alwaysRenderChildren, portalSharedNode, unk78, unk90, unkA8, cellID, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, BSTArray, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// SetAllocSize, allocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddRef, ReleaseRef, PortalListNode, PortalList, g_refObjectCount331c620, ptr, next, prev, element, head, tail, count, storage, allocCount, itemCount, unrecovered0C, unrecoveredC4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern long g_refObjectCount331c620;

struct NiRefObject
{
    NiRefObject() :
        _refCount(0)
    {
        // Shared across threads as reference-counted objects are created.
        _InterlockedIncrement(&g_refObjectCount331c620);
    }

    virtual ~NiRefObject()
    {
        // Shared across threads as reference-counted objects are destroyed.
        _InterlockedDecrement(&g_refObjectCount331c620);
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
    NiPointer() :
        ptr(nullptr)
    {
    }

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
    PortalList()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }
    ~PortalList();

    PortalListNode<T>* head;  // 00
    PortalListNode<T>* tail;  // 08
    std::uint32_t count;      // 10
};
static_assert(sizeof(PortalList<void*>) == 0x18, "PortalList size");

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void* storage;             // 00
    std::uint32_t allocCount;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    // How the growth step reaches the storage of the array it works for.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
        virtual void Deallocate();
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    void SetAllocSize(const IAllocatorFunctor& a_functor, std::uint32_t a_oldCapacity, std::uint32_t a_newCapacity, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t itemCount;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x04, "BSTArrayBase size");

template <class A>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) :
        allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;

    A* allocator;  // 08
};
static_assert(sizeof(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>) == 0x10, "BSTArrayAllocatorFunctor size");

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    ~BSTArray();

    // Makes room for a number of elements.
    void SetAllocSize(std::uint32_t a_capacity)
    {
        BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocCount, a_capacity, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<NiPointer<NiAVObject>>) == 0x18, "BSTArray size");

struct BSPortalGraph : NiRefObject
{
    BSPortalGraph();  // compared: 0xfd9ac0
    ~BSPortalGraph() override;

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
