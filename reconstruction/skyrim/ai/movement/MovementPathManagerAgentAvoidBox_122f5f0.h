// Source exposure: mixed (the pinned image listing; resemblance noted below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgentAvoidBox: EXE_RTTI
// Reset, AvoidBoxSource, GetVersion, AvoidBoxData, RefPointer, DecRef, source, sourceVersion, data, refCount, pad00, pad18, pad24, padRefCount, Slot00: GUESS(low)
// Adapted bodies: none taken; AvoidBoxData::DecRef and RefPointer::operator= may resemble CommonLibSSE-NG's reference-count and smart-pointer bodies (MIT), which were not opened; both were written from the listing.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class AvoidBoxSource
{
public:
    virtual void         Slot00();
    virtual std::int32_t GetVersion();  // 01
};

class AvoidBoxData
{
public:
    virtual ~AvoidBoxData();

    void DecRef()
    {
        // the reference count is shared between threads
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            delete this;
        }
    }

    volatile std::int32_t refCount;     // 08
    std::uint32_t         padRefCount;  // 0C
};

// RefPointer: an owning pointer that releases its reference when it is cleared.
template <class T>
class RefPointer
{
public:
    RefPointer& operator=(std::nullptr_t)
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRef();
        }
        return *this;
    }

    T* _ptr;  // 0
};

class MovementPathManagerAgentAvoidBox
{
public:
    void Reset();  // compared: 0x122f5f0

    std::uint8_t             pad00[0x10];  // 00
    AvoidBoxSource*          source;       // 10
    std::uint8_t             pad18[0x8];   // 18
    std::int32_t             sourceVersion;      // 20
    std::uint8_t             pad24[0x74];  // 24
    RefPointer<AvoidBoxData> data;         // 98
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, data) == 0x98, "MovementPathManagerAgentAvoidBox::data offset");
