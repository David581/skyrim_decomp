// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139ea50, Owned139ea50, Detach, Release139ea50, Free139ea50, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release139ea50(void* a_data);

void Free139ea50(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned139ea50
{
public:
    Owned139ea50(Owned139ea50&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned139ea50()
    {
        if (ptr) {
            Free139ea50(ptr);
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
class Obj139ea50
{
public:
    using Release = void (*)(void*);

    explicit Obj139ea50(Owned139ea50&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
