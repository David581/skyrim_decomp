// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135ef30, Function135ef30, Target135ef30, Owned135ef30, Result135ef30, Detach, Release135ef30, Free135ef30, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release135ef30(void* a_data);

void Free135ef30(void* a_data);

// What the owned pointer points to.
struct Target135ef30
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned135ef30
{
public:
    Owned135ef30(Owned135ef30&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned135ef30()
    {
        if (ptr) {
            Free135ef30(ptr);
        }
    }

    Target135ef30* Detach()
    {
        Target135ef30* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target135ef30* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result135ef30
{
public:
    using Release = void (*)(void*);

    explicit Result135ef30(Owned135ef30&& a_owned) :
        data(Owned135ef30(static_cast<Owned135ef30&&>(a_owned)).Detach()),
        release(&Release135ef30)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj135ef30
{
public:
    Result135ef30 Function135ef30(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned135ef30 owned;              // 23028
};
