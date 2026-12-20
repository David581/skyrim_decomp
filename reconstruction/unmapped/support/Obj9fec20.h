// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9fec20, Find, Ref9fec20, RefPtr9fec20, Source9fec20, Result9fec20: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Ref9fec20
{
public:
    ~Ref9fec20();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Ref9fec20();
            ::operator delete(this, sizeof(Ref9fec20));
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
class RefPtr9fec20
{
public:
    explicit RefPtr9fec20(Ref9fec20* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtr9fec20()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Ref9fec20* ptr;
};

class Source9fec20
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
    virtual bool Get(std::uint32_t a_kind, Ref9fec20*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Result9fec20
{
public:
    Result9fec20() :
        ref(nullptr)
    {}

    static Result9fec20 Of(Ref9fec20* a_ref)
    {
        Result9fec20 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Result9fec20 Error(std::uint32_t a_error)
    {
        Result9fec20 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Ref9fec20* ref;
        std::uint32_t error;
    };
};

class Obj9fec20
{
public:
    static Result9fec20 Find(Source9fec20* a_source);
};
