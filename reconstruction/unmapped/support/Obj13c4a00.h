// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c4a00, Function13c4a00, Target13c4a00, Owned13c4a00, Result13c4a00, Detach, Release13c4a00, Free13c4a00, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13c4a00(void* a_data);

void Free13c4a00(void* a_data);

// What the owned pointer points to.
struct Target13c4a00
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13c4a00
{
public:
    Owned13c4a00(Owned13c4a00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13c4a00()
    {
        if (ptr) {
            Free13c4a00(ptr);
        }
    }

    Target13c4a00* Detach()
    {
        Target13c4a00* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13c4a00* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13c4a00
{
public:
    using Release = void (*)(void*);

    explicit Result13c4a00(Owned13c4a00&& a_owned) :
        data(Owned13c4a00(static_cast<Owned13c4a00&&>(a_owned)).Detach()),
        release(&Release13c4a00)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13c4a00
{
public:
    Result13c4a00 Function13c4a00(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned13c4a00 owned;              // 23028
};
