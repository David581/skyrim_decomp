// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c2a90 (unmapped/support/Obj12c2a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3060, RefCount12c3060, Release, DecRef, Destroy, DeleteThis, strongRefCount, weakRefCount, unk00, object, refs: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <intrin.h>
#include <cstdint>

// A shared count block: strong references keep the object, weak references keep the block.
class RefCount12c3060
{
public:
    virtual void Destroy();
    virtual void DeleteThis();

    // Drops a strong reference; the last one destroys the object and drops the weak reference the strong ones share.
    void DecRef()
    {
        // atomic decrement shared between threads
        if (_InterlockedDecrement(&strongRefCount) == 0) {
            Destroy();
            // atomic decrement shared between threads
            if (_InterlockedDecrement(&weakRefCount) == 0) {
                DeleteThis();
            }
        }
    }

    // volatile: the target changes both counts with locked exchange-adds
    volatile long strongRefCount;  // 08
    // volatile: the weak count is changed the same way
    volatile long weakRefCount;    // 0C
};

// An object that shares ownership of another through a count block.
class Obj12c3060
{
public:
    void Release(bool a_free);

    std::uint64_t    unk00;   // 00
    void*            object;  // 08
    RefCount12c3060* refs;    // 10
};

static_assert(sizeof(Obj12c3060) == 0x18, "Release frees 0x18 bytes");
