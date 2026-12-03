// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1424ca0, Function1424ca0, Target1424ca0, Owned1424ca0, Result1424ca0, Detach, Release1424ca0, Free1424ca0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1424ca0(void* a_data);

void Free1424ca0(void* a_data);

// What the owned pointer points to.
struct Target1424ca0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1424ca0
{
public:
    Owned1424ca0(Owned1424ca0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1424ca0()
    {
        if (ptr) {
            Free1424ca0(ptr);
        }
    }

    Target1424ca0* Detach()
    {
        Target1424ca0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1424ca0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1424ca0
{
public:
    using Release = void (*)(void*);

    explicit Result1424ca0(Owned1424ca0&& a_owned) :
        data(Owned1424ca0(static_cast<Owned1424ca0&&>(a_owned)).Detach()),
        release(&Release1424ca0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1424ca0
{
public:
    Result1424ca0 Function1424ca0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1424ca0 owned;              // 23028
};
