// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja411b0, Find, Refa411b0, RefPtra411b0, Sourcea411b0, Resulta411b0: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa411b0
{
public:
    ~Refa411b0();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa411b0();
            ::operator delete(this, sizeof(Refa411b0));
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
class RefPtra411b0
{
public:
    explicit RefPtra411b0(Refa411b0* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra411b0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa411b0* ptr;
};

class Sourcea411b0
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
    virtual bool Get(std::uint32_t a_kind, Refa411b0*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta411b0
{
public:
    Resulta411b0() :
        ref(nullptr)
    {}

    static Resulta411b0 Of(Refa411b0* a_ref)
    {
        Resulta411b0 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta411b0 Error(std::uint32_t a_error)
    {
        Resulta411b0 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa411b0* ref;
        std::uint32_t error;
    };
};

class Obja411b0
{
public:
    static Resulta411b0 Find(Sourcea411b0* a_source);
};
