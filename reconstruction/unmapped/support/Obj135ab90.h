// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135ab90, Function135ab90, Target135ab90, Owned135ab90, Result135ab90, Detach, Release135ab90, Free135ab90, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135ab90(void* a_data);

void Free135ab90(void* a_data);

// What the owned pointer points to.
struct Target135ab90
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned135ab90
{
public:
    Owned135ab90(Owned135ab90&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135ab90()
    {
        if (ptr) {
            Free135ab90(ptr);
        }
    }

    Target135ab90* Detach()
    {
        Target135ab90* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target135ab90* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result135ab90
{
public:
    using Release = void (*)(void*);

    explicit Result135ab90(Owned135ab90&& a_owned) :
        data(Owned135ab90(static_cast<Owned135ab90&&>(a_owned)).Detach()),
        release(&Release135ab90)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj135ab90
{
public:
    Result135ab90 Function135ab90(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned135ab90 owned;              // 23028
};
