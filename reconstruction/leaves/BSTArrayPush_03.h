// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_03: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_03_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_4c7950, Elem_53d150, Elem_53d1c0, Elem_564990, Elem_5b93c0, Elem_5b9430, Elem_5bed00, Elem_5d4a60, Elem_5d4ad0, Elem_5d60d0, Elem_5eb030, Elem_5eb0a0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_60af70, Elem_62e2e0, Elem_63ce90, Elem_644bb0, Elem_646dd0, Elem_64c880, Elem_661ff0, Elem_662060, Elem_6620d0, Elem_662140, Elem_6621b0, Elem_662220: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_662290, Elem_662300, Elem_662370, Elem_6bc8f0: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_03 {};

namespace BSTArrayPush_03_ns {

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

struct Elem_4c7950;
struct Elem_53d150;
struct Elem_53d1c0;
struct Elem_564990;
struct Elem_5b93c0;
struct Elem_5b9430;
struct Elem_5bed00;
struct Elem_5d4a60;
struct Elem_5d4ad0;
struct Elem_5d60d0;
struct Elem_5eb030;
struct Elem_5eb0a0;
struct Elem_60af70;
struct Elem_62e2e0;
struct Elem_63ce90;
struct Elem_644bb0;
struct Elem_646dd0;
struct Elem_64c880;
struct Elem_661ff0;
struct Elem_662060;
struct Elem_6620d0;
struct Elem_662140;
struct Elem_6621b0;
struct Elem_662220;
struct Elem_662290;
struct Elem_662300;
struct Elem_662370;
struct Elem_6bc8f0;

} // namespace BSTArrayPush_03_ns
