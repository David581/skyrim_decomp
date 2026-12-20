// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13080, Find, Refa13080, RefPtra13080, Sourcea13080, Resulta13080: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa13080
{
public:
    ~Refa13080();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa13080();
            ::operator delete(this, sizeof(Refa13080));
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
class RefPtra13080
{
public:
    explicit RefPtra13080(Refa13080* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra13080()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa13080* ptr;
};

class Sourcea13080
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
    virtual bool Get(std::uint32_t a_kind, Refa13080*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta13080
{
public:
    Resulta13080() :
        ref(nullptr)
    {}

    static Resulta13080 Of(Refa13080* a_ref)
    {
        Resulta13080 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta13080 Error(std::uint32_t a_error)
    {
        Resulta13080 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa13080* ref;
        std::uint32_t error;
    };
};

class Obja13080
{
public:
    static Resulta13080 Find(Sourcea13080* a_source);
};
