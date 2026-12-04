// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14361f0, Owned14361f0, Detach, Release14361f0, Free14361f0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release14361f0(void* a_data);

void Free14361f0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned14361f0
{
public:
    Owned14361f0(Owned14361f0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned14361f0()
    {
        if (ptr) {
            Free14361f0(ptr);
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
class Obj14361f0
{
public:
    using Release = void (*)(void*);

    explicit Obj14361f0(Owned14361f0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
