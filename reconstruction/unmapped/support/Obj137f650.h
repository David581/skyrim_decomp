// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137f650, Owned137f650, Detach, Release137f650, Free137f650, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release137f650(void* a_data);

void Free137f650(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned137f650
{
public:
    Owned137f650(Owned137f650&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned137f650()
    {
        if (ptr) {
            Free137f650(ptr);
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
class Obj137f650
{
public:
    using Release = void (*)(void*);

    explicit Obj137f650(Owned137f650&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
