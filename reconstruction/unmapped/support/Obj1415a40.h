// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1415a40, Owned1415a40, Detach, Free1415a40, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free1415a40(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned1415a40
{
public:
    Owned1415a40(Owned1415a40&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1415a40()
    {
        if (ptr) {
            Free1415a40(ptr);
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
class Obj1415a40
{
public:
    using Release = void (*)(void*);

    Obj1415a40(Owned1415a40&& a_owned, Release a_release);

    void*   data;     // 00
    Release release;  // 08
};
