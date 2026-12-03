// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1442f40, Owned1442f40, Detach, Release1442f40, Free1442f40, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1442f40(void* a_data);

void Free1442f40(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1442f40
{
public:
    Owned1442f40(Owned1442f40&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1442f40()
    {
        if (ptr) {
            Free1442f40(ptr);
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
class Obj1442f40
{
public:
    using Release = void (*)(void*);

    explicit Obj1442f40(Owned1442f40&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
