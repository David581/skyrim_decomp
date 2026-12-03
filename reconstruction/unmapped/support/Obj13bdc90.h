// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bdc90, Function13bdc90, Target13bdc90, Owned13bdc90, Result13bdc90, Detach, Release13bdc90, Free13bdc90, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13bdc90(void* a_data);

void Free13bdc90(void* a_data);

// What the owned pointer points to.
struct Target13bdc90
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13bdc90
{
public:
    Owned13bdc90(Owned13bdc90&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13bdc90()
    {
        if (ptr) {
            Free13bdc90(ptr);
        }
    }

    Target13bdc90* Detach()
    {
        Target13bdc90* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13bdc90* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13bdc90
{
public:
    using Release = void (*)(void*);

    explicit Result13bdc90(Owned13bdc90&& a_owned) :
        data(Owned13bdc90(static_cast<Owned13bdc90&&>(a_owned)).Detach()),
        release(&Release13bdc90)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13bdc90
{
public:
    Result13bdc90 Function13bdc90(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13bdc90 owned;              // 23028
};
