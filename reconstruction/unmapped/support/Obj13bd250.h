// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bd250, Owned13bd250, Detach, Release13bd250, Free13bd250, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13bd250(void* a_data);

void Free13bd250(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned13bd250
{
public:
    Owned13bd250(Owned13bd250&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13bd250()
    {
        if (ptr) {
            Free13bd250(ptr);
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
class Obj13bd250
{
public:
    using Release = void (*)(void*);

    explicit Obj13bd250(Owned13bd250&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
