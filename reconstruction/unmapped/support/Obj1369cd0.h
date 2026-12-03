// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1369cd0, Owned1369cd0, Detach, Release1369cd0, Free1369cd0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1369cd0(void* a_data);

void Free1369cd0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1369cd0
{
public:
    Owned1369cd0(Owned1369cd0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1369cd0()
    {
        if (ptr) {
            Free1369cd0(ptr);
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
class Obj1369cd0
{
public:
    using Release = void (*)(void*);

    explicit Obj1369cd0(Owned1369cd0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
