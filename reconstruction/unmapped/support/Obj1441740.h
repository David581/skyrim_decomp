// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1441740, Owned1441740, Detach, Release1441740, Free1441740, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1441740(void* a_data);

void Free1441740(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1441740
{
public:
    Owned1441740(Owned1441740&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1441740()
    {
        if (ptr) {
            Free1441740(ptr);
        }
    }

    void* Detach()
    {
        void* result = ptr;
        ptr = nullptr;
        return result;
    }

    void* ptr;  // 00
};

// Takes ownership of the pointer and pairs it with the function that releases it.
class Obj1441740
{
public:
    using Release = void (*)(void*);

    explicit Obj1441740(Owned1441740&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
