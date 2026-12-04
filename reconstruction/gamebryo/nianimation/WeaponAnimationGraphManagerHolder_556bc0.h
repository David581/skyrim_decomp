// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponAnimationGraphManagerHolder, IAnimationGraphManagerHolder, BSAnimationGraphManager: EXE_RTTI
// GetAnimationGraphManagerImpl, animationGraphManager, pad0C, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk08: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    volatile long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const incoming = a_rhs._ptr;
        T* const previous = _ptr;
        if (incoming != previous) {
            if (incoming) {
                // the reference count is an interlocked counter
                _InterlockedIncrement(&incoming->refCount);
            }
            _ptr = incoming;
            // the reference count is an interlocked counter
            if (previous && _InterlockedExchangeAdd(&previous->refCount, -1) == 1) {
                delete previous;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class WeaponAnimationGraphManagerHolder
{
public:
    virtual ~WeaponAnimationGraphManagerHolder();  // 00

    // Copies the held animation graph manager into a_out and reports whether there is one.
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;

    std::uint32_t                            unk08;                  // 08; the intrusive reference count of the second base
    std::uint32_t                            pad0C;                  // 0C
    BSTSmartPointer<BSAnimationGraphManager> animationGraphManager;  // 10
};
static_assert(offsetof(WeaponAnimationGraphManagerHolder, animationGraphManager) == 0x10, "animationGraphManager offset");
