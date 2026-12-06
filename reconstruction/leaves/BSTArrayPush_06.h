// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_06: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_06_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_14c8b30, Elem_14c8ba0, Elem_1509b50, Elem_15967f0, Elem_9731a0, Elem_975700, Elem_986300, Elem_9a4b10, Elem_9c2b40, Elem_9f0f10, Elem_9f0f80, Elem_cdeba0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_ce1d10, Elem_ceb670, Elem_eca890, Elem_ed0dc0, Elem_ed0e30, Elem_ed0ea0: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_06 {};

namespace BSTArrayPush_06_ns {

struct HeapArrayFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~HeapArrayFunctor() {}
    void* array;
    explicit HeapArrayFunctor(void* object) : array(object) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(HeapArrayFunctor&&, unsigned, unsigned);
};

// Copies count elements by assignment; Push copies the new element through this shared range helper.
template <class T>
inline void CopyRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

template <class T>
struct HeapArrayStorage {
    T* data;
    unsigned capacity;
};

template <class T>
struct HeapArray : HeapArrayStorage<T>, ArrayBase {
    unsigned Push(const T& value);
};

struct Elem_9731a0;
struct Elem_975700;
struct Elem_986300;
struct Elem_9a4b10;
struct Elem_9c2b40;
struct Elem_9f0f10;
struct Elem_9f0f80;
struct Elem_cdeba0;
struct Elem_ce1d10;
struct Elem_ceb670;
struct Elem_eca890;
struct Elem_ed0dc0;
struct Elem_ed0e30;
struct Elem_ed0ea0;
struct Elem_14c8b30;
struct Elem_14c8ba0;
struct Elem_1509b50;
struct Elem_15967f0;

} // namespace BSTArrayPush_06_ns
