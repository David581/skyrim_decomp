// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13440, Find, Refa13440, RefPtra13440, Sourcea13440, Resulta13440: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa13440
{
public:
    ~Refa13440();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa13440();
            ::operator delete(this, sizeof(Refa13440));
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
class RefPtra13440
{
public:
    explicit RefPtra13440(Refa13440* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra13440()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa13440* ptr;
};

class Sourcea13440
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
    virtual bool Get(std::uint32_t a_kind, Refa13440*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta13440
{
public:
    Resulta13440() :
        ref(nullptr)
    {}

    static Resulta13440 Of(Refa13440* a_ref)
    {
        Resulta13440 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta13440 Error(std::uint32_t a_error)
    {
        Resulta13440 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa13440* ref;
        std::uint32_t error;
    };
};

class Obja13440
{
public:
    static Resulta13440 Find(Sourcea13440* a_source);
};
