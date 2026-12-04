// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13d0180, Function13d0180, Target13d0180, Owned13d0180, Result13d0180, Detach, Release13d0180, Free13d0180, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13d0180(void* a_data);

void Free13d0180(void* a_data);

// What the owned pointer points to.
struct Target13d0180
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13d0180
{
public:
    Owned13d0180(Owned13d0180&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13d0180()
    {
        if (ptr) {
            Free13d0180(ptr);
        }
    }

    Target13d0180* Detach()
    {
        Target13d0180* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13d0180* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13d0180
{
public:
    using Release = void (*)(void*);

    explicit Result13d0180(Owned13d0180&& a_owned) :
        data(Owned13d0180(static_cast<Owned13d0180&&>(a_owned)).Detach()),
        release(&Release13d0180)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13d0180
{
public:
    Result13d0180 Function13d0180(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13d0180 owned;              // 23028
};
