// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139db60, Function139db60, Target139db60, Owned139db60, Result139db60, Detach, Release139db60, Free139db60, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release139db60(void* a_data);

void Free139db60(void* a_data);

// What the owned pointer points to.
struct Target139db60
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned139db60
{
public:
    Owned139db60(Owned139db60&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned139db60()
    {
        if (ptr) {
            Free139db60(ptr);
        }
    }

    Target139db60* Detach()
    {
        Target139db60* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target139db60* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result139db60
{
public:
    using Release = void (*)(void*);

    explicit Result139db60(Owned139db60&& a_owned) :
        data(Owned139db60(static_cast<Owned139db60&&>(a_owned)).Detach()),
        release(&Release139db60)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj139db60
{
public:
    Result139db60 Function139db60(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned139db60 owned;              // 23028
};
