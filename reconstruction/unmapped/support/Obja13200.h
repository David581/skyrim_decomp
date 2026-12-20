// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13200, Find, Refa13200, RefPtra13200, Sourcea13200, Resulta13200: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa13200
{
public:
    ~Refa13200();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa13200();
            ::operator delete(this, sizeof(Refa13200));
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
class RefPtra13200
{
public:
    explicit RefPtra13200(Refa13200* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtra13200()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa13200* ptr;
};

class Sourcea13200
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
    virtual bool Get(std::uint32_t a_kind, Refa13200*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta13200
{
public:
    Resulta13200() :
        ref(nullptr)
    {}

    static Resulta13200 Of(Refa13200* a_ref)
    {
        Resulta13200 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Resulta13200 Error(std::uint32_t a_error)
    {
        Resulta13200 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa13200* ref;
        std::uint32_t error;
    };
};

class Obja13200
{
public:
    static Resulta13200 Find(Sourcea13200* a_source);
};
