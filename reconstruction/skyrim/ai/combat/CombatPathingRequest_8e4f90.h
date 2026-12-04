// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest: EXE_RTTI
// CombatPathingRequest::Function8e4f90, CombatPath8e4f90, CombatPathRef8e4f90, ~CombatPath8e4f90, DecRef, refCount, flags, path, _ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CombatPath8e4f90
{
public:
    ~CombatPath8e4f90();
    static void operator delete(void* a_block, std::size_t a_size);

    void DecRef()
    {
        // atomic: path objects are shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long         refCount;
    std::uint8_t unk04[0xAC];
};
static_assert(sizeof(CombatPath8e4f90) == 0xB0, "path object size is part of the sized delete");

class CombatPathRef8e4f90
{
public:
    CombatPathRef8e4f90& operator=(const CombatPathRef8e4f90& a_other)
    {
        CombatPath8e4f90* incoming = a_other._ptr;
        CombatPath8e4f90* old = _ptr;
        if (incoming != old) {
            if (incoming) {
                // atomic: path objects are shared across threads
                _InterlockedIncrement(&incoming->refCount);
            }
            _ptr = incoming;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    CombatPath8e4f90* _ptr;
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();

    // Replaces the held path with a_path, taking a reference on it and releasing the old one.
    void Function8e4f90(const CombatPathRef8e4f90& a_path);  // compared: 0x8e4f90

    std::uint8_t        unk08[0xFC];
    // 104
    std::uint32_t       flags;
    std::uint8_t        unk108[0x8];
    // 110
    CombatPathRef8e4f90 path;
};
