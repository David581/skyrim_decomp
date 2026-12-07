// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_01: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_01_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_111af0, Elem_11a470, Elem_11a5b0, Elem_1360b0, Elem_137290, Elem_1b46a0, Elem_1b4710, Elem_1b4780, Elem_1c73b0, Elem_1d6940, Elem_1eee70, Elem_240830: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_2408a0, Elem_240910, Elem_240980, Elem_24a730, Elem_2808e0, Elem_285980, Elem_2d3bc0, Elem_2d3c30, Elem_2d3ca0, Elem_2d3d10, Elem_2f9850, Elem_2f98c0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_2f9930: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_01 {};

namespace BSTArrayPush_01_ns {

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

struct Elem_111af0;
struct Elem_11a470;
struct Elem_11a5b0;
struct Elem_1360b0;
struct Elem_137290;
struct Elem_1b46a0;
struct Elem_1b4710;
struct Elem_1b4780;
struct Elem_1c73b0;
struct Elem_1d6940;
struct Elem_1eee70;
struct Elem_240830;
struct Elem_2408a0;
struct Elem_240910;
struct Elem_240980;
struct Elem_24a730;
struct Elem_2808e0;
struct Elem_285980;
struct Elem_2d3bc0;
struct Elem_2d3c30;
struct Elem_2d3ca0;
struct Elem_2d3d10;
struct Elem_2f9850;
struct Elem_2f98c0;
struct Elem_2f9930;

} // namespace BSTArrayPush_01_ns
