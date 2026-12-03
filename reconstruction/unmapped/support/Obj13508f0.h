// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13508f0, Function13508f0, Target13508f0, Owned13508f0, Result13508f0, Detach, Release13508f0, Free13508f0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13508f0(void* a_data);

void Free13508f0(void* a_data);

// What the owned pointer points to.
struct Target13508f0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13508f0
{
public:
    Owned13508f0(Owned13508f0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13508f0()
    {
        if (ptr) {
            Free13508f0(ptr);
        }
    }

    Target13508f0* Detach()
    {
        Target13508f0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13508f0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13508f0
{
public:
    using Release = void (*)(void*);

    explicit Result13508f0(Owned13508f0&& a_owned) :
        data(Owned13508f0(static_cast<Owned13508f0&&>(a_owned)).Detach()),
        release(&Release13508f0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13508f0
{
public:
    Result13508f0 Function13508f0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13508f0 owned;              // 23028
};
