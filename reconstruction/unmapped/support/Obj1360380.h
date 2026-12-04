// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1360380, Function1360380, Target1360380, Owned1360380, Result1360380, Detach, Release1360380, Free1360380, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1360380(void* a_data);

void Free1360380(void* a_data);

// What the owned pointer points to.
struct Target1360380
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1360380
{
public:
    Owned1360380(Owned1360380&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1360380()
    {
        if (ptr) {
            Free1360380(ptr);
        }
    }

    Target1360380* Detach()
    {
        Target1360380* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1360380* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1360380
{
public:
    using Release = void (*)(void*);

    explicit Result1360380(Owned1360380&& a_owned) :
        data(Owned1360380(static_cast<Owned1360380&&>(a_owned)).Detach()),
        release(&Release1360380)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1360380
{
public:
    Result1360380 Function1360380(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1360380 owned;              // 23028
};
