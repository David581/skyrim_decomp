// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143e4d0, Function143e4d0, Target143e4d0, Owned143e4d0, Result143e4d0, Detach, Release143e4d0, Free143e4d0, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release143e4d0(void* a_data);

void Free143e4d0(void* a_data);

// What the owned pointer points to.
struct Target143e4d0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned143e4d0
{
public:
    Owned143e4d0(Owned143e4d0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned143e4d0()
    {
        if (ptr) {
            Free143e4d0(ptr);
        }
    }

    Target143e4d0* Detach()
    {
        Target143e4d0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target143e4d0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result143e4d0
{
public:
    using Release = void (*)(void*);

    explicit Result143e4d0(Owned143e4d0&& a_owned) :
        data(Owned143e4d0(static_cast<Owned143e4d0&&>(a_owned)).Detach()),
        release(&Release143e4d0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj143e4d0
{
public:
    Result143e4d0 Function143e4d0(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned143e4d0 owned;              // 23028
};
