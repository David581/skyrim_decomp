// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1480700, Owned1480700, Detach, Release1480700, Free1480700, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1480700(void* a_data);

void Free1480700(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1480700
{
public:
    Owned1480700(Owned1480700&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1480700()
    {
        if (ptr) {
            Free1480700(ptr);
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
class Obj1480700
{
public:
    using Release = void (*)(void*);

    explicit Obj1480700(Owned1480700&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
