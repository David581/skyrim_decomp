// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137e340, Function137e340, Target137e340, Owned137e340, Result137e340, Detach, Release137e340, Free137e340, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release137e340(void* a_data);

void Free137e340(void* a_data);

// What the owned pointer points to.
struct Target137e340
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned137e340
{
public:
    Owned137e340(Owned137e340&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned137e340()
    {
        if (ptr) {
            Free137e340(ptr);
        }
    }

    Target137e340* Detach()
    {
        Target137e340* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target137e340* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result137e340
{
public:
    using Release = void (*)(void*);

    explicit Result137e340(Owned137e340&& a_owned) :
        data(Owned137e340(static_cast<Owned137e340&&>(a_owned)).Detach()),
        release(&Release137e340)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj137e340
{
public:
    Result137e340 Function137e340(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned137e340 owned;              // 23028
};
