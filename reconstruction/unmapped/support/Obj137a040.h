// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137a040, Function137a040, Target137a040, Owned137a040, Result137a040, Detach, Release137a040, Free137a040, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release137a040(void* a_data);

void Free137a040(void* a_data);

// What the owned pointer points to.
struct Target137a040
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned137a040
{
public:
    Owned137a040(Owned137a040&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned137a040()
    {
        if (ptr) {
            Free137a040(ptr);
        }
    }

    Target137a040* Detach()
    {
        Target137a040* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target137a040* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result137a040
{
public:
    using Release = void (*)(void*);

    explicit Result137a040(Owned137a040&& a_owned) :
        data(Owned137a040(static_cast<Owned137a040&&>(a_owned)).Detach()),
        release(&Release137a040)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj137a040
{
public:
    Result137a040 Function137a040(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned137a040 owned;              // 23028
};
