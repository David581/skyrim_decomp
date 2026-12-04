// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ce840, Owned13ce840, Detach, Release13ce840, Free13ce840, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13ce840(void* a_data);

void Free13ce840(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned13ce840
{
public:
    Owned13ce840(Owned13ce840&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13ce840()
    {
        if (ptr) {
            Free13ce840(ptr);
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
class Obj13ce840
{
public:
    using Release = void (*)(void*);

    explicit Obj13ce840(Owned13ce840&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
