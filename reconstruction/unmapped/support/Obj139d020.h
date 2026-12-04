// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139d020, Owned139d020, Detach, Release139d020, Free139d020, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release139d020(void* a_data);

void Free139d020(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned139d020
{
public:
    Owned139d020(Owned139d020&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned139d020()
    {
        if (ptr) {
            Free139d020(ptr);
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
class Obj139d020
{
public:
    using Release = void (*)(void*);

    explicit Obj139d020(Owned139d020&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
