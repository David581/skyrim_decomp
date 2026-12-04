// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj145fc30, Owned145fc30, Detach, Release145fc30, Free145fc30, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release145fc30(void* a_data);

void Free145fc30(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned145fc30
{
public:
    Owned145fc30(Owned145fc30&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned145fc30()
    {
        if (ptr) {
            Free145fc30(ptr);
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
class Obj145fc30
{
public:
    using Release = void (*)(void*);

    explicit Obj145fc30(Owned145fc30&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
