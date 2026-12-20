// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a8aa0, Store, Ref8a8aa0, RefPtr8a8aa0, Buffer8a8aa0, Space8a8aa0, Arg8a8aa0, Function55f110, Function855090: GUESS(low) STANDIN; reserves a slot in a buffer and stores a looked-up reference-counted object in the buffer's current slot; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

// a reference-counted object that deletes itself through its second virtual function
class Ref8a8aa0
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

class RefPtr8a8aa0
{
public:
    RefPtr8a8aa0& operator=(Ref8a8aa0* a_ptr)
    {
        Ref8a8aa0* const old = ptr;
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

    Ref8a8aa0* ptr;  // 00
};

// where a reservation landed in the buffer
struct Space8a8aa0
{
    void* unk00;            // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

class Buffer8a8aa0
{
public:
    std::uint8_t* base;          // 000
    std::uint8_t unk008[0x118];  // 008
    std::uint32_t current;       // 120, the offset of the slot being filled
};

class Arg8a8aa0;

void Function55f110(Buffer8a8aa0* a_buffer, Space8a8aa0& a_space, std::uint32_t a_size);
Ref8a8aa0* Function855090(Arg8a8aa0* a_arg);

class Obj8a8aa0
{
public:
    void Store(Buffer8a8aa0* a_buffer, Arg8a8aa0* a_arg);
};
