// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja132c0, Find, Refa132c0, RefPtra132c0, Sourcea132c0, Resulta132c0: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa132c0
{
public:
    ~Refa132c0();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa132c0();
            ::operator delete(this, sizeof(Refa132c0));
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
class RefPtra132c0
{
public:
    explicit RefPtra132c0(Refa132c0* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra132c0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa132c0* ptr;
};

class Sourcea132c0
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
    virtual bool Get(std::uint32_t a_kind, Refa132c0*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta132c0
{
public:
    Resulta132c0() :
        ref(nullptr)
    {}

    static Resulta132c0 Of(Refa132c0* a_ref)
    {
        Resulta132c0 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta132c0 Error(std::uint32_t a_error)
    {
        Resulta132c0 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa132c0* ref;
        std::uint32_t error;
    };
};

class Obja132c0
{
public:
    static Resulta132c0 Find(Sourcea132c0* a_source);
};
