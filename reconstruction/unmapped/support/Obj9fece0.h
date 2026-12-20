// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9fece0, Find, Ref9fece0, RefPtr9fece0, Source9fece0, Result9fece0: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Ref9fece0
{
public:
    ~Ref9fece0();

    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Ref9fece0();
            ::operator delete(this, sizeof(Ref9fece0));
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
class RefPtr9fece0
{
public:
    explicit RefPtr9fece0(Ref9fece0* a_ptr) :
        ptr(a_ptr)
    {}

    ~RefPtr9fece0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Ref9fece0* ptr;
};

class Source9fece0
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
    virtual bool Get(std::uint32_t a_kind, Ref9fece0*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Result9fece0
{
public:
    Result9fece0() :
        ref(nullptr)
    {}

    static Result9fece0 Of(Ref9fece0* a_ref)
    {
        Result9fece0 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    static Result9fece0 Error(std::uint32_t a_error)
    {
        Result9fece0 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Ref9fece0* ref;
        std::uint32_t error;
    };
};

class Obj9fece0
{
public:
    static Result9fece0 Find(Source9fece0* a_source);
};
