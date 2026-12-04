// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1414320, Owned1414320, Detach, Free1414320, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free1414320(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1414320
{
public:
    Owned1414320(Owned1414320&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1414320()
    {
        if (ptr) {
            Free1414320(ptr);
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

// Takes ownership of the pointer and pairs it with the given function that releases it.
class Obj1414320
{
public:
    using Release = void (*)(void*);

    Obj1414320(Owned1414320&& a_owned, Release a_release);

    void*   data;     // 00
    Release release;  // 08
};
