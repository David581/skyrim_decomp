// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_08: GUESS(low) STANDIN; marker type for one shard of array push instantiations (scrap_ptr)
// ArrayBase, BSTArrayPush_08_ns, CopyRange, Push, Reserve, ScrapArray, ScrapArrayFunctor, ScrapArrayStorage, allocator: GUESS(low) STANDIN; partial stand-in helper types and members
// array, capacity, data, size: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_11a850, Elem_11b8a50, Elem_1c7340, Elem_3baf10, Elem_3cbfd0, Elem_6bce30, Elem_6efc70: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_08 {};

namespace BSTArrayPush_08_ns {

struct ScrapArrayFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~ScrapArrayFunctor() {}
    void* array;
    explicit ScrapArrayFunctor(void* object) : array(object) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(ScrapArrayFunctor&&, unsigned, unsigned);
};

// Copies count elements by assignment; Push copies the new element through this shared range helper.
template <class T>
inline void CopyRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

template <class T>
struct ScrapArrayStorage {
    void* allocator;
    T* data;
    unsigned capacity;
};

template <class T>
struct ScrapArray : ScrapArrayStorage<T>, ArrayBase {
    unsigned Push(const T& value);
};

struct Elem_11a850;
struct Elem_1c7340;
struct Elem_3baf10;
struct Elem_3cbfd0;
struct Elem_6bce30;
struct Elem_6efc70;
struct Elem_11b8a50;

} // namespace BSTArrayPush_08_ns
