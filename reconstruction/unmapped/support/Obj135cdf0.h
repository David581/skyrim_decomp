// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135cdf0, Function135cdf0, Target135cdf0, Owned135cdf0, Result135cdf0, Detach, Release135cdf0, Free135cdf0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135cdf0(void* a_data);

void Free135cdf0(void* a_data);

// What the owned pointer points to.
struct Target135cdf0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned135cdf0
{
public:
    Owned135cdf0(Owned135cdf0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135cdf0()
    {
        if (ptr) {
            Free135cdf0(ptr);
        }
    }

    Target135cdf0* Detach()
    {
        Target135cdf0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target135cdf0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result135cdf0
{
public:
    using Release = void (*)(void*);

    explicit Result135cdf0(Owned135cdf0&& a_owned) :
        data(Owned135cdf0(static_cast<Owned135cdf0&&>(a_owned)).Detach()),
        release(&Release135cdf0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj135cdf0
{
public:
    Result135cdf0 Function135cdf0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned135cdf0 owned;              // 23028
};
