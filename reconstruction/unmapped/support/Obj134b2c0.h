// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134b2c0, Owned134b2c0, Detach, Release134b2c0, Free134b2c0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134b2c0(void* a_data);

void Free134b2c0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned134b2c0
{
public:
    Owned134b2c0(Owned134b2c0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134b2c0()
    {
        if (ptr) {
            Free134b2c0(ptr);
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
class Obj134b2c0
{
public:
    using Release = void (*)(void*);

    explicit Obj134b2c0(Owned134b2c0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
