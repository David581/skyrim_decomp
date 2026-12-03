// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143cc80, Owned143cc80, Detach, Release143cc80, Free143cc80, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release143cc80(void* a_data);

void Free143cc80(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned143cc80
{
public:
    Owned143cc80(Owned143cc80&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned143cc80()
    {
        if (ptr) {
            Free143cc80(ptr);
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
class Obj143cc80
{
public:
    using Release = void (*)(void*);

    explicit Obj143cc80(Owned143cc80&& a_owned);

    void*   data;     // 00
    Release release;  // 08
};
