// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1416c00, Function1416c00, Target1416c00, Owned1416c00, Result1416c00, Detach, Release1416c00, Free1416c00, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1416c00(void* a_data);

void Free1416c00(void* a_data);

// What the owned pointer points to.
struct Target1416c00
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1416c00
{
public:
    Owned1416c00(Owned1416c00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1416c00()
    {
        if (ptr) {
            Free1416c00(ptr);
        }
    }

    Target1416c00* Detach()
    {
        Target1416c00* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1416c00* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1416c00
{
public:
    using Release = void (*)(void*);

    explicit Result1416c00(Owned1416c00&& a_owned) :
        data(Owned1416c00(static_cast<Owned1416c00&&>(a_owned)).Detach()),
        release(&Release1416c00)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1416c00
{
public:
    Result1416c00 Function1416c00(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1416c00 owned;              // 23028
};
