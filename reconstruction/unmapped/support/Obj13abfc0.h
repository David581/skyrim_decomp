// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13abfc0, Function13abfc0, Target13abfc0, Owned13abfc0, Result13abfc0, Detach, Release13abfc0, Free13abfc0, data, release, ptr, owned, result, unk870: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13abfc0(void* a_data);

void Free13abfc0(void* a_data);

// What the owned pointer points to.
struct Target13abfc0
{
    std::uint8_t unk00[0x870];  // 00
    void*        unk870;        // 870
};

// An owning pointer; it frees what it still holds.
class Owned13abfc0
{
public:
    Owned13abfc0(Owned13abfc0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13abfc0()
    {
        if (ptr) {
            Free13abfc0(ptr);
        }
    }

    Target13abfc0* Detach()
    {
        Target13abfc0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13abfc0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13abfc0
{
public:
    using Release = void (*)(void*);

    explicit Result13abfc0(Owned13abfc0&& a_owned) :
        data(Owned13abfc0(static_cast<Owned13abfc0&&>(a_owned)).Detach()),
        release(&Release13abfc0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13abfc0
{
public:
    Result13abfc0 Function13abfc0(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned13abfc0 owned;              // 23028
};
