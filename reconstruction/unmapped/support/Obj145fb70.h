// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj145fb70, Owned145fb70, Detach, Release145fb70, Free145fb70, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release145fb70(void* a_data);

void Free145fb70(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned145fb70
{
public:
    Owned145fb70(Owned145fb70&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned145fb70()
    {
        if (ptr) {
            Free145fb70(ptr);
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
class Obj145fb70
{
public:
    using Release = void (*)(void*);

    explicit Obj145fb70(Owned145fb70&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
