// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13618a0, Function13618a0, Target13618a0, Owned13618a0, Result13618a0, Detach, Release13618a0, Free13618a0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13618a0(void* a_data);

void Free13618a0(void* a_data);

// What the owned pointer points to.
struct Target13618a0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13618a0
{
public:
    Owned13618a0(Owned13618a0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13618a0()
    {
        if (ptr) {
            Free13618a0(ptr);
        }
    }

    Target13618a0* Detach()
    {
        Target13618a0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13618a0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13618a0
{
public:
    using Release = void (*)(void*);

    explicit Result13618a0(Owned13618a0&& a_owned) :
        data(Owned13618a0(static_cast<Owned13618a0&&>(a_owned)).Detach()),
        release(&Release13618a0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13618a0
{
public:
    Result13618a0 Function13618a0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13618a0 owned;              // 23028
};
