// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ad710, Function13ad710, Target13ad710, Owned13ad710, Result13ad710, Detach, Release13ad710, Free13ad710, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13ad710(void* a_data);

void Free13ad710(void* a_data);

// What the owned pointer points to.
struct Target13ad710
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13ad710
{
public:
    Owned13ad710(Owned13ad710&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13ad710()
    {
        if (ptr) {
            Free13ad710(ptr);
        }
    }

    Target13ad710* Detach()
    {
        Target13ad710* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13ad710* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13ad710
{
public:
    using Release = void (*)(void*);

    explicit Result13ad710(Owned13ad710&& a_owned) :
        data(Owned13ad710(static_cast<Owned13ad710&&>(a_owned)).Detach()),
        release(&Release13ad710)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13ad710
{
public:
    Result13ad710 Function13ad710(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13ad710 owned;              // 23028
};
