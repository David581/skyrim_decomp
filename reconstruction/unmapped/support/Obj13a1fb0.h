// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a1fb0, Function13a1fb0, Target13a1fb0, Owned13a1fb0, Result13a1fb0, Detach, Release13a1fb0, Free13a1fb0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13a1fb0(void* a_data);

void Free13a1fb0(void* a_data);

// What the owned pointer points to.
struct Target13a1fb0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13a1fb0
{
public:
    Owned13a1fb0(Owned13a1fb0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13a1fb0()
    {
        if (ptr) {
            Free13a1fb0(ptr);
        }
    }

    Target13a1fb0* Detach()
    {
        Target13a1fb0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13a1fb0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13a1fb0
{
public:
    using Release = void (*)(void*);

    explicit Result13a1fb0(Owned13a1fb0&& a_owned) :
        data(Owned13a1fb0(static_cast<Owned13a1fb0&&>(a_owned)).Detach()),
        release(&Release13a1fb0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13a1fb0
{
public:
    Result13a1fb0 Function13a1fb0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13a1fb0 owned;              // 23028
};
