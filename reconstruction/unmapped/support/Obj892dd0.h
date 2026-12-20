// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj892dd0, Store, Ref892dd0, RefPtr892dd0, Buffer892dd0, Space892dd0, Arg892dd0, Function55f110, Function855090: GUESS(low) STANDIN; reserves a slot in a buffer and stores a looked-up reference-counted object in the buffer's current slot; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

// a reference-counted object that deletes itself through its second virtual function
class Ref892dd0
{
public:
    virtual void Function00();
    virtual void DeleteThis();  // 01

    void IncRef()
    {
        // the atomic increment the reference count needs
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // the atomic decrement the release needs; no references left means the object goes
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a volatile long
    volatile long refCount;  // 08
};

class RefPtr892dd0
{
public:
    RefPtr892dd0& operator=(Ref892dd0* a_ptr)
    {
        Ref892dd0* const old = ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                a_ptr->IncRef();
            }
            ptr = a_ptr;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    Ref892dd0* ptr;  // 00
};

// where a reservation landed in the buffer
struct Space892dd0
{
    void* unk00;            // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

class Buffer892dd0
{
public:
    std::uint8_t* base;          // 000
    std::uint8_t unk008[0x118];  // 008
    std::uint32_t current;       // 120, the offset of the slot being filled
};

class Arg892dd0;

void Function55f110(Buffer892dd0* a_buffer, Space892dd0& a_space, std::uint32_t a_size);
Ref892dd0* Function855090(Arg892dd0* a_arg);

class Obj892dd0
{
public:
    void Store(Buffer892dd0* a_buffer, Arg892dd0* a_arg);
};
