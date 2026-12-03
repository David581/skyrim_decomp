// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1373ad0, Function1373ad0, Target1373ad0, Owned1373ad0, Result1373ad0, Detach, Release1373ad0, Free1373ad0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1373ad0(void* a_data);

void Free1373ad0(void* a_data);

// What the owned pointer points to.
struct Target1373ad0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1373ad0
{
public:
    Owned1373ad0(Owned1373ad0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1373ad0()
    {
        if (ptr) {
            Free1373ad0(ptr);
        }
    }

    Target1373ad0* Detach()
    {
        Target1373ad0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1373ad0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1373ad0
{
public:
    using Release = void (*)(void*);

    explicit Result1373ad0(Owned1373ad0&& a_owned) :
        data(Owned1373ad0(static_cast<Owned1373ad0&&>(a_owned)).Detach()),
        release(&Release1373ad0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1373ad0
{
public:
    Result1373ad0 Function1373ad0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1373ad0 owned;              // 23028
};
