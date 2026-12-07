// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_05: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_05_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_7697f0, Elem_769860, Elem_7698d0, Elem_769940, Elem_7699b0, Elem_769a20, Elem_769a90, Elem_769b00, Elem_769b70, Elem_769be0, Elem_769c50, Elem_769cc0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_769d30, Elem_769da0, Elem_769e10, Elem_7b1e40, Elem_7e1110, Elem_804de0, Elem_86f320, Elem_904d80, Elem_908a80, Elem_914ec0, Elem_914f30, Elem_91e6e0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_93c300, Elem_9465a0, Elem_950830: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_05 {};

namespace BSTArrayPush_05_ns {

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

struct Elem_7697f0;
struct Elem_769860;
struct Elem_7698d0;
struct Elem_769940;
struct Elem_7699b0;
struct Elem_769a20;
struct Elem_769a90;
struct Elem_769b00;
struct Elem_769b70;
struct Elem_769be0;
struct Elem_769c50;
struct Elem_769cc0;
struct Elem_769d30;
struct Elem_769da0;
struct Elem_769e10;
struct Elem_7b1e40;
struct Elem_7e1110;
struct Elem_804de0;
struct Elem_86f320;
struct Elem_904d80;
struct Elem_908a80;
struct Elem_914ec0;
struct Elem_914f30;
struct Elem_91e6e0;
struct Elem_93c300;
struct Elem_9465a0;
struct Elem_950830;

} // namespace BSTArrayPush_05_ns
