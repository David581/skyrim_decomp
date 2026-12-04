// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj138dd00, Owned138dd00, Detach, Release138dd00, Free138dd00, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release138dd00(void* a_data);

void Free138dd00(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned138dd00
{
public:
    Owned138dd00(Owned138dd00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned138dd00()
    {
        if (ptr) {
            Free138dd00(ptr);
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
class Obj138dd00
{
public:
    using Release = void (*)(void*);

    explicit Obj138dd00(Owned138dd00&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
