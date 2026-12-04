// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143ff50, Function143ff50, Target143ff50, Owned143ff50, Result143ff50, Detach, Release143ff50, Free143ff50, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release143ff50(void* a_data);

void Free143ff50(void* a_data);

// What the owned pointer points to.
struct Target143ff50
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned143ff50
{
public:
    Owned143ff50(Owned143ff50&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned143ff50()
    {
        if (ptr) {
            Free143ff50(ptr);
        }
    }

    Target143ff50* Detach()
    {
        Target143ff50* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target143ff50* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result143ff50
{
public:
    using Release = void (*)(void*);

    explicit Result143ff50(Owned143ff50&& a_owned) :
        data(Owned143ff50(static_cast<Owned143ff50&&>(a_owned)).Detach()),
        release(&Release143ff50)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj143ff50
{
public:
    Result143ff50 Function143ff50(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned143ff50 owned;              // 23028
};
