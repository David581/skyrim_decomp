// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143f5b0, Owned143f5b0, Detach, Release143f5b0, Free143f5b0, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release143f5b0(void* a_data);

void Free143f5b0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned143f5b0
{
public:
    Owned143f5b0(Owned143f5b0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned143f5b0()
    {
        if (ptr) {
            Free143f5b0(ptr);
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
class Obj143f5b0
{
public:
    using Release = void (*)(void*);

    explicit Obj143f5b0(Owned143f5b0&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
