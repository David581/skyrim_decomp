// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134ae10, Function134ae10, Target134ae10, Owned134ae10, Result134ae10, Detach, Release134ae10, Free134ae10, data, release, ptr, owned, unk88, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134ae10(void* a_data);

void Free134ae10(void* a_data);

// What the owned pointer points to.
struct Target134ae10
{
    std::uint8_t unk00[0x88];  // 00
    void*        unk88;        // 88
};

// An owning pointer; it frees what it still holds.
class Owned134ae10
{
public:
    Owned134ae10(Owned134ae10&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134ae10()
    {
        if (ptr) {
            Free134ae10(ptr);
        }
    }

    Target134ae10* Detach()
    {
        Target134ae10* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target134ae10* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result134ae10
{
public:
    using Release = void (*)(void*);

    explicit Result134ae10(Owned134ae10&& a_owned) :
        data(Owned134ae10(static_cast<Owned134ae10&&>(a_owned)).Detach()),
        release(&Release134ae10)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj134ae10
{
public:
    Result134ae10 Function134ae10(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned134ae10 owned;              // 23028
};
