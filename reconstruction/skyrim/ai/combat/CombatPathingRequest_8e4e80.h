// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest: EXE_RTTI
// CombatPathingRequest::Function8e4e80, CombatPath8e4e80, CombatPathRef8e4e80, ~CombatPath8e4e80, DecRef, refCount, flags, path, _ptr: GUESS(low)
// CombatPathRef8e4e80::Reset: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CombatPath8e4e80
{
public:
    ~CombatPath8e4e80();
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
static_assert(sizeof(CombatPath8e4e80) == 0xB0, "path object size is part of the sized delete");

class CombatPathRef8e4e80
{
public:
    void Reset()
    {
        CombatPath8e4e80* old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRef();
        }
    }

    CombatPath8e4e80* _ptr;
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();

    // Marks the request as finished (bit 0 of the flags) and drops the path it holds.
    void Function8e4e80();  // compared: 0x8e4e80

    std::uint8_t        unk08[0xFC];
    // 104
    std::uint32_t       flags;
    std::uint8_t        unk108[0x8];
    // 110
    CombatPathRef8e4e80 path;
};
