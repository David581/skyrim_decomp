// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135fb50, Owned135fb50, Detach, Free135fb50, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free135fb50(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned135fb50
{
public:
    Owned135fb50(Owned135fb50&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135fb50()
    {
        if (ptr) {
            Free135fb50(ptr);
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
class Obj135fb50
{
public:
    using Release = void (*)(void*);

    Obj135fb50(Owned135fb50&& a_owned, Release a_release);

    void*   data;     // 00
    Release release;  // 08
};
