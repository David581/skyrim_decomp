// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1353540, Function1353540, Target1353540, Owned1353540, Result1353540, Detach, Release1353540, Free1353540, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1353540(void* a_data);

void Free1353540(void* a_data);

// What the owned pointer points to.
struct Target1353540
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1353540
{
public:
    Owned1353540(Owned1353540&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1353540()
    {
        if (ptr) {
            Free1353540(ptr);
        }
    }

    Target1353540* Detach()
    {
        Target1353540* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1353540* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1353540
{
public:
    using Release = void (*)(void*);

    explicit Result1353540(Owned1353540&& a_owned) :
        data(Owned1353540(static_cast<Owned1353540&&>(a_owned)).Detach()),
        release(&Release1353540)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1353540
{
public:
    Result1353540 Function1353540(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1353540 owned;              // 23028
};
