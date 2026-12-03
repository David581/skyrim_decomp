// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bc140, Owned13bc140, Detach, Free13bc140, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free13bc140(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned13bc140
{
public:
    Owned13bc140(Owned13bc140&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13bc140()
    {
        if (ptr) {
            Free13bc140(ptr);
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
class Obj13bc140
{
public:
    using Release = void (*)(void*);

    Obj13bc140(Owned13bc140&& a_owned, Release a_release);

    void*   data;     // 00
    Release release;  // 08
};
