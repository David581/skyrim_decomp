// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bcbc0, Function13bcbc0, Target13bcbc0, Owned13bcbc0, Result13bcbc0, Detach, Release13bcbc0, Free13bcbc0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13bcbc0(void* a_data);

void Free13bcbc0(void* a_data);

// What the owned pointer points to.
struct Target13bcbc0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13bcbc0
{
public:
    Owned13bcbc0(Owned13bcbc0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13bcbc0()
    {
        if (ptr) {
            Free13bcbc0(ptr);
        }
    }

    Target13bcbc0* Detach()
    {
        Target13bcbc0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13bcbc0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13bcbc0
{
public:
    using Release = void (*)(void*);

    explicit Result13bcbc0(Owned13bcbc0&& a_owned) :
        data(Owned13bcbc0(static_cast<Owned13bcbc0&&>(a_owned)).Detach()),
        release(&Release13bcbc0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13bcbc0
{
public:
    Result13bcbc0 Function13bcbc0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13bcbc0 owned;              // 23028
};
