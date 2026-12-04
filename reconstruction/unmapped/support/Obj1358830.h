// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1358830, Function1358830, Target1358830, Owned1358830, Result1358830, Detach, Release1358830, Free1358830, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1358830(void* a_data);

void Free1358830(void* a_data);

// What the owned pointer points to.
struct Target1358830
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1358830
{
public:
    Owned1358830(Owned1358830&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1358830()
    {
        if (ptr) {
            Free1358830(ptr);
        }
    }

    Target1358830* Detach()
    {
        Target1358830* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1358830* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1358830
{
public:
    using Release = void (*)(void*);

    explicit Result1358830(Owned1358830&& a_owned) :
        data(Owned1358830(static_cast<Owned1358830&&>(a_owned)).Detach()),
        release(&Release1358830)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1358830
{
public:
    Result1358830 Function1358830(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1358830 owned;              // 23028
};
