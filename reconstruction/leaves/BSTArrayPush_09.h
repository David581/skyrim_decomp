// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayPush_09: GUESS(low) STANDIN; marker type for one shard of array push instantiations (scrap_u32)
// ArrayBase, BSTArrayPush_09_ns, CopyRange, Push, Reserve, ScrapArray, ScrapArrayFunctor, ScrapArrayStorage, allocator: GUESS(low) STANDIN; partial stand-in helper types and members
// array, capacity, data, size, value: GUESS(low) STANDIN; partial stand-in helper types and members
// Elem_78bab0, Elem_cd2b70: GUESS(low) STANDIN; one opaque element type per compared address
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, used by the functor stand-ins here
#pragma once

struct BSTArrayPush_09 {};

namespace BSTArrayPush_09_ns {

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

struct Elem_78bab0 { unsigned value; };
struct Elem_cd2b70 { unsigned value; };

} // namespace BSTArrayPush_09_ns
