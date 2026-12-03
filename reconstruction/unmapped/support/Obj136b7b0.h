// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136b7b0, Function136b7b0, Target136b7b0, Owned136b7b0, Result136b7b0, Detach, Release136b7b0, Free136b7b0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136b7b0(void* a_data);

void Free136b7b0(void* a_data);

// What the owned pointer points to.
struct Target136b7b0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136b7b0
{
public:
    Owned136b7b0(Owned136b7b0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136b7b0()
    {
        if (ptr) {
            Free136b7b0(ptr);
        }
    }

    Target136b7b0* Detach()
    {
        Target136b7b0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136b7b0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136b7b0
{
public:
    using Release = void (*)(void*);

    explicit Result136b7b0(Owned136b7b0&& a_owned) :
        data(Owned136b7b0(static_cast<Owned136b7b0&&>(a_owned)).Detach()),
        release(&Release136b7b0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj136b7b0
{
public:
    Result136b7b0 Function136b7b0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned136b7b0 owned;              // 23028
};
