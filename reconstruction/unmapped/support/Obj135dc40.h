// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135dc40, Function135dc40, Target135dc40, Owned135dc40, Result135dc40, Detach, Release135dc40, Free135dc40, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135dc40(void* a_data);

void Free135dc40(void* a_data);

// What the owned pointer points to.
struct Target135dc40
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned135dc40
{
public:
    Owned135dc40(Owned135dc40&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135dc40()
    {
        if (ptr) {
            Free135dc40(ptr);
        }
    }

    Target135dc40* Detach()
    {
        Target135dc40* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target135dc40* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result135dc40
{
public:
    using Release = void (*)(void*);

    explicit Result135dc40(Owned135dc40&& a_owned) :
        data(Owned135dc40(static_cast<Owned135dc40&&>(a_owned)).Detach()),
        release(&Release135dc40)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj135dc40
{
public:
    Result135dc40 Function135dc40(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned135dc40 owned;              // 23028
};
