// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x134ede0 (reconstruction/unmapped/support/Obj134ede0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj137a090, Function137a090, Target137a090, Owned137a090, Result137a090, Detach, Release134ede0, Free137a090, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
// Release134ede0: the same release function the matched twin at 0x134ede0 passes, named after that twin, not after its own address.
#pragma once
#include <cstddef>
#include <cstdint>

void Release134ede0(void* a_data);
void Free137a090(void* a_data);

// What the owned pointer points to.
struct Target137a090
{
    std::uint8_t unk00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned137a090
{
public:
    Owned137a090(Owned137a090&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned137a090()
    {
        if (ptr) {
            Free137a090(ptr);
        }
    }

    Target137a090* Detach()
    {
        Target137a090* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target137a090* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result137a090
{
public:
    using Release = void (*)(void*);

    explicit Result137a090(Owned137a090&& a_owned) :
        data(Owned137a090(static_cast<Owned137a090&&>(a_owned)).Detach()),
        release(&Release134ede0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj137a090
{
public:
    Result137a090 Function137a090(void* a_value);

    std::uint8_t unk00000[0x21fd0];  // 00000
    Owned137a090 owned;              // 21fd0
};
static_assert(offsetof(Obj137a090, owned) == 0x21fd0, "Obj137a090::owned offset");
