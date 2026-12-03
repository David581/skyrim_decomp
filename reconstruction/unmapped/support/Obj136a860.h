// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136a860, Function136a860, Target136a860, Owned136a860, Result136a860, Detach, Release136a860, Free136a860, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136a860(void* a_data);

void Free136a860(void* a_data);

// What the owned pointer points to.
struct Target136a860
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136a860
{
public:
    Owned136a860(Owned136a860&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136a860()
    {
        if (ptr) {
            Free136a860(ptr);
        }
    }

    Target136a860* Detach()
    {
        Target136a860* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136a860* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136a860
{
public:
    using Release = void (*)(void*);

    explicit Result136a860(Owned136a860&& a_owned) :
        data(Owned136a860(static_cast<Owned136a860&&>(a_owned)).Detach()),
        release(&Release136a860)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj136a860
{
public:
    Result136a860 Function136a860(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned136a860 owned;              // 23028
};
