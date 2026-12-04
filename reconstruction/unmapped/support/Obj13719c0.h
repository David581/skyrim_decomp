// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13719c0, Function13719c0, Target13719c0, Owned13719c0, Result13719c0, Detach, Release13719c0, Free13719c0, data, release, ptr, owned, result, unk88: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13719c0(void* a_data);

void Free13719c0(void* a_data);

// What the owned pointer points to.
struct Target13719c0
{
    std::uint8_t unk00[0x88];  // 00
    void*        unk88;        // 88
};

// An owning pointer; it frees what it still holds.
class Owned13719c0
{
public:
    Owned13719c0(Owned13719c0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13719c0()
    {
        if (ptr) {
            Free13719c0(ptr);
        }
    }

    Target13719c0* Detach()
    {
        Target13719c0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13719c0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13719c0
{
public:
    using Release = void (*)(void*);

    explicit Result13719c0(Owned13719c0&& a_owned) :
        data(Owned13719c0(static_cast<Owned13719c0&&>(a_owned)).Detach()),
        release(&Release13719c0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13719c0
{
public:
    Result13719c0 Function13719c0(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned13719c0 owned;              // 23028
};
