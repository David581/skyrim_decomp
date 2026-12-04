// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IAnimationGraphManagerHolder, BSAnimationGraphManager: EXE_RTTI
// BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function553eb0, Function554060, refCount, unk0C, a_manager: GUESS(low)
#pragma once

#include <intrin.h>

#include <cstdint>

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Intrusive reference counted pointer; the last release deletes through the destructor.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    ~BSTSmartPointer()
    {
        T* const old = _ptr;
        if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {  // the reference count is an interlocked counter
            delete old;
        }
    }

    T* _ptr;  // 0
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    // Fetches the animation graph manager into a temporary and lets it go again.
    void Function553eb0();
    void Function554060(BSTSmartPointer<BSAnimationGraphManager>& a_manager);
};
