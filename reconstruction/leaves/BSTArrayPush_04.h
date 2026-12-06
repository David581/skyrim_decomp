// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_04: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_04_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_6bc960, Elem_6bc9d0, Elem_6bca40, Elem_6bcab0, Elem_6bcb20, Elem_6bcb90, Elem_6bcc00, Elem_6bcc70, Elem_6bcce0, Elem_6bcd50, Elem_6bcdc0, Elem_6c7390: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_6d0950, Elem_6d09c0, Elem_6d0a30, Elem_6d0aa0, Elem_6dac90, Elem_6dad00, Elem_6dad70, Elem_71d340, Elem_735a80, Elem_735af0, Elem_737710, Elem_73b220: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_73b290, Elem_7696a0, Elem_769710, Elem_769780: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_04 {};

namespace BSTArrayPush_04_ns {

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

struct Elem_6bc960;
struct Elem_6bc9d0;
struct Elem_6bca40;
struct Elem_6bcab0;
struct Elem_6bcb20;
struct Elem_6bcb90;
struct Elem_6bcc00;
struct Elem_6bcc70;
struct Elem_6bcce0;
struct Elem_6bcd50;
struct Elem_6bcdc0;
struct Elem_6c7390;
struct Elem_6d0950;
struct Elem_6d09c0;
struct Elem_6d0a30;
struct Elem_6d0aa0;
struct Elem_6dac90;
struct Elem_6dad00;
struct Elem_6dad70;
struct Elem_71d340;
struct Elem_735a80;
struct Elem_735af0;
struct Elem_737710;
struct Elem_73b220;
struct Elem_73b290;
struct Elem_7696a0;
struct Elem_769710;
struct Elem_769780;

} // namespace BSTArrayPush_04_ns
