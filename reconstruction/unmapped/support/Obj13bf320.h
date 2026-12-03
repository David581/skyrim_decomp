// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bf320, Function13bf320, Target13bf320, Owned13bf320, Result13bf320, Detach, Release13bf320, Free13bf320, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13bf320(void* a_data);

void Free13bf320(void* a_data);

// What the owned pointer points to.
struct Target13bf320
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13bf320
{
public:
    Owned13bf320(Owned13bf320&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13bf320()
    {
        if (ptr) {
            Free13bf320(ptr);
        }
    }

    Target13bf320* Detach()
    {
        Target13bf320* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13bf320* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13bf320
{
public:
    using Release = void (*)(void*);

    explicit Result13bf320(Owned13bf320&& a_owned) :
        data(Owned13bf320(static_cast<Owned13bf320&&>(a_owned)).Detach()),
        release(&Release13bf320)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13bf320
{
public:
    Result13bf320 Function13bf320(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13bf320 owned;              // 23028
};
