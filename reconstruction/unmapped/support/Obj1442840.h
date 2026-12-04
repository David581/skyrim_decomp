// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1442840, Function1442840, Target1442840, Owned1442840, Result1442840, Detach, Release1442840, Free1442840, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1442840(void* a_data);

void Free1442840(void* a_data);

// What the owned pointer points to.
struct Target1442840
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1442840
{
public:
    Owned1442840(Owned1442840&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1442840()
    {
        if (ptr) {
            Free1442840(ptr);
        }
    }

    Target1442840* Detach()
    {
        Target1442840* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1442840* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1442840
{
public:
    using Release = void (*)(void*);

    explicit Result1442840(Owned1442840&& a_owned) :
        data(Owned1442840(static_cast<Owned1442840&&>(a_owned)).Detach()),
        release(&Release1442840)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1442840
{
public:
    Result1442840 Function1442840(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1442840 owned;              // 23028
};
