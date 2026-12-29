// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; member names from the community declarations labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTFreeList, BSTStaticFreeList, SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount, BSTSmartPointer: EXE_RTTI; class names as the image's type descriptors give them
// BSTFreeList::lock, BSTFreeList::free, BSTStaticFreeList::elems, FreeListElement9ec060, FreeListElement9ec060::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's BSTFreeListElem has the stored element first and the link after it. The merged views of the list keep these members as storage
// FreeListElement9ec060::elem, BSTFreeList::Lock, BSTFreeList::Unlock, BSTFreeList::AddAll, a_elements, a_count, last, DelayFunctorPointer, DelayFunctorFreeList: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_e_f4.cpp:253 resembles BSTFreeList::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_e_f4.cpp:261 resembles BSTFreeList::Unlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace SkyrimScript
{
    class DelayFunctor;
}

struct BSTSmartPointerIntrusiveRefCount;

template <class, class>
class BSTSmartPointer;

template <class, int>
class BSTStaticFreeList;

template <class>
class BSTFreeList;

using DelayFunctorPointer = BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>;

// Room for one pointer, and the next free element.
struct FreeListElement9ec060
{
    FreeListElement9ec060();   // callee at 0x9ebf50
    ~FreeListElement9ec060();  // callee at 0x9ec880

    SkyrimScript::DelayFunctor* elem;  // 00
    FreeListElement9ec060*      next;  // 08
};
static_assert(sizeof(FreeListElement9ec060) == 0x10, "the element size the array constructor steps by");

template <>
class BSTFreeList<DelayFunctorPointer>
{
public:
    BSTFreeList() : lock(0), free(nullptr) {}
    virtual ~BSTFreeList() {}

    // Waits until no other thread uses the list.
    void Lock()
    {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {  // the lock is 0 while it is free
        }
        _mm_mfence();  // ordering: read the list only after taking the lock
    }

    void Unlock()
    {
        _mm_mfence();  // ordering: finish the list before releasing the lock
        _InterlockedCompareExchange(&lock, 0, 1);  // gives the lock back
    }

    // Makes a_count elements in a row the whole list.
    void AddAll(FreeListElement9ec060* a_elements, std::size_t a_count)
    {
        free = a_elements;
        Lock();
        FreeListElement9ec060* last = a_elements;
        for (std::size_t i = 0; i < a_count - 1; ++i) {
            last->next = last + 1;
            last = last->next;
        }
        last->next = nullptr;
        Unlock();
    }

    long                   lock;  // 08
    FreeListElement9ec060* free;  // 10
};

template <>
class BSTStaticFreeList<DelayFunctorPointer, 512> : public BSTFreeList<DelayFunctorPointer>
{
public:
    BSTStaticFreeList();  // compared: 0x9ec060
    ~BSTStaticFreeList() override;

    FreeListElement9ec060 elems[512];  // 18
};
using DelayFunctorFreeList = BSTStaticFreeList<DelayFunctorPointer, 512>;
static_assert(offsetof(DelayFunctorFreeList, free) == 0x10, "free offset");
static_assert(offsetof(DelayFunctorFreeList, elems) == 0x18, "elems offset");
static_assert(sizeof(DelayFunctorFreeList) == 0x2018, "BSTStaticFreeList size");
