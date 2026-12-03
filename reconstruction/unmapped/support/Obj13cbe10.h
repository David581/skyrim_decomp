// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13cbe10, Owned13cbe10, Detach, Free13cbe10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free13cbe10(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned13cbe10
{
public:
    Owned13cbe10(Owned13cbe10&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13cbe10()
    {
        if (ptr) {
            Free13cbe10(ptr);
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
class Obj13cbe10
{
public:
    using Release = void (*)(void*);

    Obj13cbe10(Owned13cbe10&& a_owned, Release a_release);

    void*   data;     // 00
    Release release;  // 08
};
