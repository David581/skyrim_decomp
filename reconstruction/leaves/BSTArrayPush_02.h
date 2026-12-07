// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_02: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// ArrayBase, BSTArrayPush_02_ns, CopyRange, HeapArray, HeapArrayFunctor, HeapArrayStorage, Push, Reserve, array: GUESS(low) STANDIN; partial stand-in helper types and members
// capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_2f99a0, Elem_2f9a10, Elem_2f9a80, Elem_2f9af0, Elem_2fe350, Elem_31bd90, Elem_384d80, Elem_38ed90, Elem_3983b0, Elem_39bfd0, Elem_3aa5a0, Elem_3aa610: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_3ad430, Elem_3ae200, Elem_3cbef0, Elem_3cbf60, Elem_3dedf0, Elem_3dee60, Elem_3e2360, Elem_3e23d0, Elem_3f4690, Elem_408bf0, Elem_408c60, Elem_408cd0: GUESS(low) STANDIN; one opaque element type per compared address
// Elem_408d40, Elem_485460, Elem_4b8760: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_02 {};

namespace BSTArrayPush_02_ns {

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

struct Elem_2f99a0;
struct Elem_2f9a10;
struct Elem_2f9a80;
struct Elem_2f9af0;
struct Elem_2fe350;
struct Elem_31bd90;
struct Elem_384d80;
struct Elem_38ed90;
struct Elem_3983b0;
struct Elem_39bfd0;
struct Elem_3aa5a0;
struct Elem_3aa610;
struct Elem_3ad430;
struct Elem_3ae200;
struct Elem_3cbef0;
struct Elem_3cbf60;
struct Elem_3dedf0;
struct Elem_3dee60;
struct Elem_3e2360;
struct Elem_3e23d0;
struct Elem_3f4690;
struct Elem_408bf0;
struct Elem_408c60;
struct Elem_408cd0;
struct Elem_408d40;
struct Elem_485460;
struct Elem_4b8760;

} // namespace BSTArrayPush_02_ns
