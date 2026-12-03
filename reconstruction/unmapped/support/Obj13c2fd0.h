// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c2fd0, Function13c2fd0, Target13c2fd0, Owned13c2fd0, Result13c2fd0, Detach, Release13c2fd0, Free13c2fd0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13c2fd0(void* a_data);

void Free13c2fd0(void* a_data);

// What the owned pointer points to.
struct Target13c2fd0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13c2fd0
{
public:
    Owned13c2fd0(Owned13c2fd0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13c2fd0()
    {
        if (ptr) {
            Free13c2fd0(ptr);
        }
    }

    Target13c2fd0* Detach()
    {
        Target13c2fd0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13c2fd0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13c2fd0
{
public:
    using Release = void (*)(void*);

    explicit Result13c2fd0(Owned13c2fd0&& a_owned) :
        data(Owned13c2fd0(static_cast<Owned13c2fd0&&>(a_owned)).Detach()),
        release(&Release13c2fd0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13c2fd0
{
public:
    Result13c2fd0 Function13c2fd0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13c2fd0 owned;              // 23028
};
