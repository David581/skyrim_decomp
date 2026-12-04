// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ae880, Function13ae880, Target13ae880, Owned13ae880, Result13ae880, Detach, Release13ae880, Free13ae880, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13ae880(void* a_data);

void Free13ae880(void* a_data);

// What the owned pointer points to.
struct Target13ae880
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13ae880
{
public:
    Owned13ae880(Owned13ae880&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13ae880()
    {
        if (ptr) {
            Free13ae880(ptr);
        }
    }

    Target13ae880* Detach()
    {
        Target13ae880* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13ae880* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13ae880
{
public:
    using Release = void (*)(void*);

    explicit Result13ae880(Owned13ae880&& a_owned) :
        data(Owned13ae880(static_cast<Owned13ae880&&>(a_owned)).Detach()),
        release(&Release13ae880)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13ae880
{
public:
    Result13ae880 Function13ae880(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13ae880 owned;              // 23028
};
