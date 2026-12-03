// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1371070, Owned1371070, Detach, Release1371070, Free1371070, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1371070(void* a_data);

void Free1371070(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1371070
{
public:
    Owned1371070(Owned1371070&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1371070()
    {
        if (ptr) {
            Free1371070(ptr);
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
class Obj1371070
{
public:
    using Release = void (*)(void*);

    explicit Obj1371070(Owned1371070&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
