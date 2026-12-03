// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1415a70, Owned1415a70, Detach, Release1415a70, Free1415a70, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1415a70(void* a_data);

void Free1415a70(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1415a70
{
public:
    Owned1415a70(Owned1415a70&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1415a70()
    {
        if (ptr) {
            Free1415a70(ptr);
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
class Obj1415a70
{
public:
    using Release = void (*)(void*);

    explicit Obj1415a70(Owned1415a70&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
