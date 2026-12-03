// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1351b00, Function1351b00, Target1351b00, Owned1351b00, Result1351b00, Detach, Release1351b00, Free1351b00, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1351b00(void* a_data);

void Free1351b00(void* a_data);

// What the owned pointer points to.
struct Target1351b00
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1351b00
{
public:
    Owned1351b00(Owned1351b00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1351b00()
    {
        if (ptr) {
            Free1351b00(ptr);
        }
    }

    Target1351b00* Detach()
    {
        Target1351b00* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1351b00* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1351b00
{
public:
    using Release = void (*)(void*);

    explicit Result1351b00(Owned1351b00&& a_owned) :
        data(Owned1351b00(static_cast<Owned1351b00&&>(a_owned)).Detach()),
        release(&Release1351b00)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1351b00
{
public:
    Result1351b00 Function1351b00(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1351b00 owned;              // 23028
};
