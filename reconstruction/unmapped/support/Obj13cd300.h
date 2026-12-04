// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13cd300, Function13cd300, Target13cd300, Owned13cd300, Result13cd300, Detach, Release13cd300, Free13cd300, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13cd300(void* a_data);

void Free13cd300(void* a_data);

// What the owned pointer points to.
struct Target13cd300
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13cd300
{
public:
    Owned13cd300(Owned13cd300&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13cd300()
    {
        if (ptr) {
            Free13cd300(ptr);
        }
    }

    Target13cd300* Detach()
    {
        Target13cd300* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13cd300* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13cd300
{
public:
    using Release = void (*)(void*);

    explicit Result13cd300(Owned13cd300&& a_owned) :
        data(Owned13cd300(static_cast<Owned13cd300&&>(a_owned)).Detach()),
        release(&Release13cd300)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13cd300
{
public:
    Result13cd300 Function13cd300(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13cd300 owned;              // 23028
};
