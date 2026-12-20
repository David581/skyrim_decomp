// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8c6350, Store, Ref8c6350, RefPtr8c6350, Buffer8c6350, Space8c6350, Arg8c6350, Function55f110, Function855090: GUESS(low) STANDIN; reserves a slot in a buffer and stores a looked-up reference-counted object in the buffer's current slot; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

// a reference-counted object that deletes itself through its second virtual function
class Ref8c6350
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

class RefPtr8c6350
{
public:
    RefPtr8c6350& operator=(Ref8c6350* a_ptr)
    {
        Ref8c6350* const old = ptr;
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

    Ref8c6350* ptr;  // 00
};

// where a reservation landed in the buffer
struct Space8c6350
{
    void* unk00;            // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

class Buffer8c6350
{
public:
    std::uint8_t* base;          // 000
    std::uint8_t unk008[0x118];  // 008
    std::uint32_t current;       // 120, the offset of the slot being filled
};

class Arg8c6350;

void Function55f110(Buffer8c6350* a_buffer, Space8c6350& a_space, std::uint32_t a_size);
Ref8c6350* Function855090(Arg8c6350* a_arg);

class Obj8c6350
{
public:
    void Store(Buffer8c6350* a_buffer, Arg8c6350* a_arg);
};
