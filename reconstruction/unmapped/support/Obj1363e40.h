// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1363e40, Function1363e40, Target1363e40, Owned1363e40, Result1363e40, Detach, Release1363e40, Free1363e40, data, release, ptr, owned, unkC8, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1363e40(void* a_data);

void Free1363e40(void* a_data);

// What the owned pointer points to.
struct Target1363e40
{
    std::uint8_t unk00[0xc8];  // 00
    void*        unkC8;        // C8
};

// An owning pointer; it frees what it still holds.
class Owned1363e40
{
public:
    Owned1363e40(Owned1363e40&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1363e40()
    {
        if (ptr) {
            Free1363e40(ptr);
        }
    }

    Target1363e40* Detach()
    {
        Target1363e40* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1363e40* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1363e40
{
public:
    using Release = void (*)(void*);

    explicit Result1363e40(Owned1363e40&& a_owned) :
        data(Owned1363e40(static_cast<Owned1363e40&&>(a_owned)).Detach()),
        release(&Release1363e40)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1363e40
{
public:
    Result1363e40 Function1363e40(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned1363e40 owned;              // 23028
};
