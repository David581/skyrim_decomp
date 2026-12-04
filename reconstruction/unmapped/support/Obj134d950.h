// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134d950, Owned134d950, Detach, Release134d950, Free134d950, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134d950(void* a_data);

void Free134d950(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned134d950
{
public:
    Owned134d950(Owned134d950&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134d950()
    {
        if (ptr) {
            Free134d950(ptr);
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
class Obj134d950
{
public:
    using Release = void (*)(void*);

    explicit Obj134d950(Owned134d950&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
