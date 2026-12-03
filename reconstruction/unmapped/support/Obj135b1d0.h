// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135b1d0, Owned135b1d0, Detach, Release135b1d0, Free135b1d0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135b1d0(void* a_data);

void Free135b1d0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned135b1d0
{
public:
    Owned135b1d0(Owned135b1d0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135b1d0()
    {
        if (ptr) {
            Free135b1d0(ptr);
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
class Obj135b1d0
{
public:
    using Release = void (*)(void*);

    explicit Obj135b1d0(Owned135b1d0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
