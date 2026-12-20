// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja2e9b0, Find, Refa2e9b0, RefPtra2e9b0, Sourcea2e9b0, Resulta2e9b0: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa2e9b0
{
public:
    ~Refa2e9b0();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa2e9b0();
            ::operator delete(this, sizeof(Refa2e9b0));
        }
    }

    // volatile: the interlocked intrinsics the release uses take a volatile long
    volatile long refCount;   // 00
    std::uint32_t unk04;      // 04
    void* unk08;              // 08
    void* unk10;              // 10
    void* unk18;              // 18
    void* unk20;              // 20
    void* unk28;              // 28
    void* unk30;              // 30
};

// holds one reference and gives it back when destroyed
class RefPtra2e9b0
{
public:
    explicit RefPtra2e9b0(Refa2e9b0* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra2e9b0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa2e9b0* ptr;
};

class Sourcea2e9b0
{
public:
    virtual void Function00();
    virtual void Function01();
    virtual void Function02();
    virtual void Function03();
    virtual void Function04();
    virtual void Function05();
    virtual void Function06();
    virtual void Function07();
    virtual void Function08();
    virtual void Function09();
    virtual bool Get(std::uint32_t a_kind, Refa2e9b0*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta2e9b0
{
public:
    Resulta2e9b0() :
        ref(nullptr)
    {}

    static Resulta2e9b0 Of(Refa2e9b0* a_ref)
    {
        Resulta2e9b0 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta2e9b0 Error(std::uint32_t a_error)
    {
        Resulta2e9b0 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa2e9b0* ref;
        std::uint32_t error;
    };
};

class Obja2e9b0
{
public:
    static Resulta2e9b0 Find(Sourcea2e9b0* a_source);
};
