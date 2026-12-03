// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13adda0, Owned13adda0, Detach, Release13adda0, Free13adda0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13adda0(void* a_data);

void Free13adda0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned13adda0
{
public:
    Owned13adda0(Owned13adda0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13adda0()
    {
        if (ptr) {
            Free13adda0(ptr);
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
class Obj13adda0
{
public:
    using Release = void (*)(void*);

    explicit Obj13adda0(Owned13adda0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
