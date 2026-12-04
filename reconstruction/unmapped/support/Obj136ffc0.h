// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136ffc0, Owned136ffc0, Detach, Release136ffc0, Free136ffc0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136ffc0(void* a_data);

void Free136ffc0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned136ffc0
{
public:
    Owned136ffc0(Owned136ffc0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136ffc0()
    {
        if (ptr) {
            Free136ffc0(ptr);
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
class Obj136ffc0
{
public:
    using Release = void (*)(void*);

    explicit Obj136ffc0(Owned136ffc0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
