// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134f490, Owned134f490, Detach, Release134f490, Free134f490, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134f490(void* a_data);

void Free134f490(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned134f490
{
public:
    Owned134f490(Owned134f490&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134f490()
    {
        if (ptr) {
            Free134f490(ptr);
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
class Obj134f490
{
public:
    using Release = void (*)(void*);

    explicit Obj134f490(Owned134f490&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
