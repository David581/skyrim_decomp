// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b3e10, Store, Ref8b3e10, RefPtr8b3e10, Buffer8b3e10, Space8b3e10, Arg8b3e10, Function55f110, Function855090: GUESS(low) STANDIN; reserves a slot in a buffer and stores a looked-up reference-counted object in the buffer's current slot; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

// a reference-counted object that deletes itself through its second virtual function
class Ref8b3e10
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

class RefPtr8b3e10
{
public:
    RefPtr8b3e10& operator=(Ref8b3e10* a_ptr)
    {
        Ref8b3e10* const old = ptr;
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

    Ref8b3e10* ptr;  // 00
};

// where a reservation landed in the buffer
struct Space8b3e10
{
    void* unk00;            // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

class Buffer8b3e10
{
public:
    std::uint8_t* base;          // 000
    std::uint8_t unk008[0x118];  // 008
    std::uint32_t current;       // 120, the offset of the slot being filled
};

class Arg8b3e10;

void Function55f110(Buffer8b3e10* a_buffer, Space8b3e10& a_space, std::uint32_t a_size);
Ref8b3e10* Function855090(Arg8b3e10* a_arg);

class Obj8b3e10
{
public:
    void Store(Buffer8b3e10* a_buffer, Arg8b3e10* a_arg);
};
