// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IAnimationGraphManagerHolder, Function552eb0, GetAnimationGraphManager, Unk01: GUESS(low)
// RefCountedObject, refCount, RefPtr, ptr: GUESS(low)
// _InterlockedExchangeAdd: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefCountedObject
{
public:
    virtual ~RefCountedObject();  // 00

    // Reference count, changed with interlocked operations from several threads.
    volatile long refCount;  // 08
};

// Owning pointer: drops its reference when it leaves scope.
class RefPtr
{
public:
    RefPtr() : ptr(nullptr) {}

    ~RefPtr()
    {
        RefCountedObject* object = ptr;
        if (object) {
            // Atomically drops one reference; the thread that saw the last one deletes the object.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCountedObject* ptr;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                               // 00
    virtual void Unk01();                                                  // 01
    virtual bool GetAnimationGraphManager(RefCountedObject** a_manager);  // 02

    bool Function552eb0();
};
