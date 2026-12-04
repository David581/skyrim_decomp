// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1364f20, Function1364f20, Target1364f20, Owned1364f20, Result1364f20, Detach, Release1364f20, Free1364f20, data, release, ptr, owned, unk9C0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1364f20(void* a_data);

void Free1364f20(void* a_data);

// What the owned pointer points to.
struct Target1364f20
{
    std::uint8_t unk00[0x9c0];  // 00
    void*        unk9C0;        // 9C0
};

// An owning pointer; it frees what it still holds.
class Owned1364f20
{
public:
    Owned1364f20(Owned1364f20&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1364f20()
    {
        if (ptr) {
            Free1364f20(ptr);
        }
    }

    Target1364f20* Detach()
    {
        Target1364f20* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1364f20* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1364f20
{
public:
    using Release = void (*)(void*);

    explicit Result1364f20(Owned1364f20&& a_owned) :
        data(Owned1364f20(static_cast<Owned1364f20&&>(a_owned)).Detach()),
        release(&Release1364f20)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1364f20
{
public:
    Result1364f20 Function1364f20(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned1364f20 owned;              // 23028
};
