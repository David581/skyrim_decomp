// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1440e70, Function1440e70, Target1440e70, Owned1440e70, Result1440e70, Detach, Release1440e70, Free1440e70, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1440e70(void* a_data);

void Free1440e70(void* a_data);

// What the owned pointer points to.
struct Target1440e70
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1440e70
{
public:
    Owned1440e70(Owned1440e70&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1440e70()
    {
        if (ptr) {
            Free1440e70(ptr);
        }
    }

    Target1440e70* Detach()
    {
        Target1440e70* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1440e70* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1440e70
{
public:
    using Release = void (*)(void*);

    explicit Result1440e70(Owned1440e70&& a_owned) :
        data(Owned1440e70(static_cast<Owned1440e70&&>(a_owned)).Detach()),
        release(&Release1440e70)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1440e70
{
public:
    Result1440e70 Function1440e70(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1440e70 owned;              // 23028
};
