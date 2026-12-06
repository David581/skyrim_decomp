// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x134ede0 (reconstruction/unmapped/support/Obj134ede0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj137a0e0, Function137a0e0, Target137a0e0, Owned137a0e0, Result137a0e0, Detach, Release134ede0, Free137a0e0, data, release, ptr, owned, unk98: GUESS(low) STANDIN; original owner is unknown
// Release134ede0: the same release function the matched twin at 0x134ede0 passes, named after that twin, not after its own address.
#pragma once
#include <cstddef>
#include <cstdint>

void Release134ede0(void* a_data);
void Free137a0e0(void* a_data);

// What the owned pointer points to.
struct Target137a0e0
{
    std::uint8_t unk00[0x98];  // 00
    void*        unk98;        // 98
};

// An owning pointer; it frees what it still holds.
class Owned137a0e0
{
public:
    Owned137a0e0(Owned137a0e0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned137a0e0()
    {
        if (ptr) {
            Free137a0e0(ptr);
        }
    }

    Target137a0e0* Detach()
    {
        Target137a0e0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target137a0e0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result137a0e0
{
public:
    using Release = void (*)(void*);

    explicit Result137a0e0(Owned137a0e0&& a_owned) :
        data(Owned137a0e0(static_cast<Owned137a0e0&&>(a_owned)).Detach()),
        release(&Release134ede0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj137a0e0
{
public:
    Result137a0e0 Function137a0e0(void* a_value);

    std::uint8_t unk00000[0x21fd0];  // 00000
    Owned137a0e0 owned;              // 21fd0
};
static_assert(offsetof(Obj137a0e0, owned) == 0x21fd0, "Obj137a0e0::owned offset");
