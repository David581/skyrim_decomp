// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1443f80, Function1443f80, Target1443f80, Owned1443f80, Result1443f80, Detach, Release1443f80, Free1443f80, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1443f80(void* a_data);

void Free1443f80(void* a_data);

// What the owned pointer points to.
struct Target1443f80
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1443f80
{
public:
    Owned1443f80(Owned1443f80&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1443f80()
    {
        if (ptr) {
            Free1443f80(ptr);
        }
    }

    Target1443f80* Detach()
    {
        Target1443f80* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1443f80* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1443f80
{
public:
    using Release = void (*)(void*);

    explicit Result1443f80(Owned1443f80&& a_owned) :
        data(Owned1443f80(static_cast<Owned1443f80&&>(a_owned)).Detach()),
        release(&Release1443f80)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1443f80
{
public:
    Result1443f80 Function1443f80(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1443f80 owned;              // 23028
};
