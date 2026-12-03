// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1354d30, Function1354d30, Target1354d30, Owned1354d30, Result1354d30, Detach, Release1354d30, Free1354d30, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1354d30(void* a_data);

void Free1354d30(void* a_data);

// What the owned pointer points to.
struct Target1354d30
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1354d30
{
public:
    Owned1354d30(Owned1354d30&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1354d30()
    {
        if (ptr) {
            Free1354d30(ptr);
        }
    }

    Target1354d30* Detach()
    {
        Target1354d30* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1354d30* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1354d30
{
public:
    using Release = void (*)(void*);

    explicit Result1354d30(Owned1354d30&& a_owned) :
        data(Owned1354d30(static_cast<Owned1354d30&&>(a_owned)).Detach()),
        release(&Release1354d30)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1354d30
{
public:
    Result1354d30 Function1354d30(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1354d30 owned;              // 23028
};
