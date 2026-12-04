// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134c880, Owned134c880, Detach, Release134c880, Free134c880, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134c880(void* a_data);

void Free134c880(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned134c880
{
public:
    Owned134c880(Owned134c880&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134c880()
    {
        if (ptr) {
            Free134c880(ptr);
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
class Obj134c880
{
public:
    using Release = void (*)(void*);

    explicit Obj134c880(Owned134c880&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
