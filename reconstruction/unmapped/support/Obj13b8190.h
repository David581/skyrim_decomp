// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b8190, Function13b8190, Target13b8190, Owned13b8190, Result13b8190, Detach, Release13b8190, Free13b8190, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13b8190(void* a_data);

void Free13b8190(void* a_data);

// What the owned pointer points to.
struct Target13b8190
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13b8190
{
public:
    Owned13b8190(Owned13b8190&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13b8190()
    {
        if (ptr) {
            Free13b8190(ptr);
        }
    }

    Target13b8190* Detach()
    {
        Target13b8190* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13b8190* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13b8190
{
public:
    using Release = void (*)(void*);

    explicit Result13b8190(Owned13b8190&& a_owned) :
        data(Owned13b8190(static_cast<Owned13b8190&&>(a_owned)).Detach()),
        release(&Release13b8190)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13b8190
{
public:
    Result13b8190 Function13b8190(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13b8190 owned;              // 23028
};
