// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a3280, Function13a3280, Target13a3280, Owned13a3280, Result13a3280, Detach, Release13a3280, Free13a3280, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13a3280(void* a_data);

void Free13a3280(void* a_data);

// What the owned pointer points to.
struct Target13a3280
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13a3280
{
public:
    Owned13a3280(Owned13a3280&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13a3280()
    {
        if (ptr) {
            Free13a3280(ptr);
        }
    }

    Target13a3280* Detach()
    {
        Target13a3280* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13a3280* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13a3280
{
public:
    using Release = void (*)(void*);

    explicit Result13a3280(Owned13a3280&& a_owned) :
        data(Owned13a3280(static_cast<Owned13a3280&&>(a_owned)).Detach()),
        release(&Release13a3280)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13a3280
{
public:
    Result13a3280 Function13a3280(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13a3280 owned;              // 23028
};
