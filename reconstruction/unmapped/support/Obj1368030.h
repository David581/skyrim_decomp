// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1368030, Function1368030, Target1368030, Owned1368030, Result1368030, Detach, Release1368030, Free1368030, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1368030(void* a_data);

void Free1368030(void* a_data);

// What the owned pointer points to.
struct Target1368030
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1368030
{
public:
    Owned1368030(Owned1368030&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1368030()
    {
        if (ptr) {
            Free1368030(ptr);
        }
    }

    Target1368030* Detach()
    {
        Target1368030* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1368030* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1368030
{
public:
    using Release = void (*)(void*);

    explicit Result1368030(Owned1368030&& a_owned) :
        data(Owned1368030(static_cast<Owned1368030&&>(a_owned)).Detach()),
        release(&Release1368030)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1368030
{
public:
    Result1368030 Function1368030(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1368030 owned;              // 23028
};
