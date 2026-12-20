// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9fec20 (unmapped/support/Obj9fec20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obja194f0, Find, Refa194f0, RefPtra194f0, Sourcea194f0, Resulta194f0: GUESS(low) STANDIN; looks up one kind of reference-counted object on a source and returns it or an error code; all types are unknown
#pragma once
#include <cstdint>
#include <intrin.h>
#include <new>

// a reference-counted object, deleted when its last reference goes
class Refa194f0
{
public:
    ~Refa194f0();

    // Releases one reference to the wrapped object.
    void Release()
    {
        // the atomic decrement the release needs; the old count 1 was the last reference
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            // tears itself down and frees its own block
            this->~Refa194f0();
            ::operator delete(this, sizeof(Refa194f0));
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
class RefPtra194f0
{
public:
    // Holds one reference to the given object.
    explicit RefPtra194f0(Refa194f0* a_ptr) :
        ptr(a_ptr)
    {}

    // Gives the held reference back when this holder is destroyed.
    ~RefPtra194f0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Refa194f0* ptr;
};

class Sourcea194f0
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
    virtual bool Get(std::uint32_t a_kind, Refa194f0*& a_out);  // 0A, a_out comes back holding one reference
};

// the object found (a plain pointer; the source owns it), or error code 1
class Resulta194f0
{
public:
    // Builds an empty result with a null object pointer.
    Resulta194f0() :
        ref(nullptr)
    {}

    // Wraps a found object, or error code 1 when the pointer is empty.
    static Resulta194f0 Of(Refa194f0* a_ref)
    {
        Resulta194f0 result;
        if (a_ref) {
            result.ref = a_ref;
        } else {
            result.error = 1;
        }
        return result;
    }

    // Builds a result holding the given error code.
    static Resulta194f0 Error(std::uint32_t a_error)
    {
        Resulta194f0 result;
        result.error = a_error;
        return result;
    }

    union
    {
        Refa194f0* ref;
        std::uint32_t error;
    };
};

class Obja194f0
{
public:
    static Resulta194f0 Find(Sourcea194f0* a_source);
};
