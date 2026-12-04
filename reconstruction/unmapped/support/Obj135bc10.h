// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135bc10, Function135bc10, Target135bc10, Owned135bc10, Result135bc10, Detach, Release135bc10, Free135bc10, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135bc10(void* a_data);

void Free135bc10(void* a_data);

// What the owned pointer points to.
struct Target135bc10
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned135bc10
{
public:
    Owned135bc10(Owned135bc10&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135bc10()
    {
        if (ptr) {
            Free135bc10(ptr);
        }
    }

    Target135bc10* Detach()
    {
        Target135bc10* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target135bc10* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result135bc10
{
public:
    using Release = void (*)(void*);

    explicit Result135bc10(Owned135bc10&& a_owned) :
        data(Owned135bc10(static_cast<Owned135bc10&&>(a_owned)).Detach()),
        release(&Release135bc10)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj135bc10
{
public:
    Result135bc10 Function135bc10(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned135bc10 owned;              // 23028
};
