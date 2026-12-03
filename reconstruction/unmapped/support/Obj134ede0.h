// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj134ede0, Function134ede0, Target134ede0, Owned134ede0, Result134ede0, Detach, Release134ede0, Free134ede0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134ede0(void* a_data);
void Free134ede0(void* a_data);

// What the owned pointer points to.
struct Target134ede0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned134ede0
{
public:
    Owned134ede0(Owned134ede0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134ede0()
    {
        if (ptr) {
            Free134ede0(ptr);
        }
    }

    Target134ede0* Detach()
    {
        Target134ede0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target134ede0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result134ede0
{
public:
    using Release = void (*)(void*);

    explicit Result134ede0(Owned134ede0&& a_owned) :
        data(Owned134ede0(static_cast<Owned134ede0&&>(a_owned)).Detach()),
        release(&Release134ede0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj134ede0
{
public:
    Result134ede0 Function134ede0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned134ede0 owned;              // 23028
};
