// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1436c00, Function1436c00, Target1436c00, Owned1436c00, Result1436c00, Detach, Release1436c00, Free1436c00, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1436c00(void* a_data);

void Free1436c00(void* a_data);

// What the owned pointer points to.
struct Target1436c00
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1436c00
{
public:
    Owned1436c00(Owned1436c00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1436c00()
    {
        if (ptr) {
            Free1436c00(ptr);
        }
    }

    Target1436c00* Detach()
    {
        Target1436c00* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1436c00* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1436c00
{
public:
    using Release = void (*)(void*);

    explicit Result1436c00(Owned1436c00&& a_owned) :
        data(Owned1436c00(static_cast<Owned1436c00&&>(a_owned)).Detach()),
        release(&Release1436c00)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1436c00
{
public:
    Result1436c00 Function1436c00(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1436c00 owned;              // 23028
};
