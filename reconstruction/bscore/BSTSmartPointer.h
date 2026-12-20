// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, BSTSmartPointer::Reset, BSTSmartPointer::~BSTSmartPointer, BSIntrusiveRefCounted::unk04: GUESS(low)
// CountedObject: GUESS(low) STANDIN; an object whose own type the released pointer does not show
// BSIntrusiveRefCounted::refCount: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Any shared object with a virtual destructor in front of its count.
class CountedObject : public BSIntrusiveRefCounted
{
public:
    virtual ~CountedObject();  // 00
};
static_assert(sizeof(CountedObject) == 0x10, "CountedObject size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Gives the reference back early.
    void Reset()
    {
        T* held = ptr;
        if (held) {
            ptr = nullptr;
            if (held->DecRef() == 0) {
                delete held;
            }
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<CountedObject>) == 0x8, "BSTSmartPointer size");
