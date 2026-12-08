// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13d1bf0, Function13d1bf0, Target13d1bf0, Owned13d1bf0, Result13d1bf0, Detach, Release13d1bf0, Free13d1bf0, data, release, ptr, owned, result, unk878: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13d1bf0(void* a_data);

void Free13d1bf0(void* a_data);

// What the owned pointer points to.
struct Target13d1bf0
{
    std::uint8_t unk00[0x878];  // 00
    void*        unk878;        // 878
};

// An owning pointer; it frees what it still holds.
class Owned13d1bf0
{
public:
    Owned13d1bf0(Owned13d1bf0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13d1bf0()
    {
        if (ptr) {
            Free13d1bf0(ptr);
        }
    }

    Target13d1bf0* Detach()
    {
        Target13d1bf0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13d1bf0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13d1bf0
{
public:
    using Release = void (*)(void*);

    explicit Result13d1bf0(Owned13d1bf0&& a_owned) :
        data(Owned13d1bf0(static_cast<Owned13d1bf0&&>(a_owned)).Detach()),
        release(&Release13d1bf0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13d1bf0
{
public:
    Result13d1bf0 Function13d1bf0(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned13d1bf0 owned;              // 23028
};
