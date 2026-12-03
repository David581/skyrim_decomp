// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1357180, Function1357180, Target1357180, Owned1357180, Result1357180, Detach, Release1357180, Free1357180, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1357180(void* a_data);

void Free1357180(void* a_data);

// What the owned pointer points to.
struct Target1357180
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1357180
{
public:
    Owned1357180(Owned1357180&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1357180()
    {
        if (ptr) {
            Free1357180(ptr);
        }
    }

    Target1357180* Detach()
    {
        Target1357180* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1357180* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1357180
{
public:
    using Release = void (*)(void*);

    explicit Result1357180(Owned1357180&& a_owned) :
        data(Owned1357180(static_cast<Owned1357180&&>(a_owned)).Detach()),
        release(&Release1357180)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1357180
{
public:
    Result1357180 Function1357180(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1357180 owned;              // 23028
};
