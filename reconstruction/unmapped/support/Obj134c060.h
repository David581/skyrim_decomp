// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134c060, Function134c060, Target134c060, Owned134c060, Result134c060, Detach, Release134c060, Free134c060, data, release, ptr, owned, unk670, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134c060(void* a_data);

void Free134c060(void* a_data);

// What the owned pointer points to.
struct Target134c060
{
    std::uint8_t unk00[0x670];  // 00
    void*        unk670;        // 670
};

// An owning pointer; it frees what it still holds.
class Owned134c060
{
public:
    Owned134c060(Owned134c060&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134c060()
    {
        if (ptr) {
            Free134c060(ptr);
        }
    }

    Target134c060* Detach()
    {
        Target134c060* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target134c060* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result134c060
{
public:
    using Release = void (*)(void*);

    explicit Result134c060(Owned134c060&& a_owned) :
        data(Owned134c060(static_cast<Owned134c060&&>(a_owned)).Detach()),
        release(&Release134c060)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj134c060
{
public:
    Result134c060 Function134c060(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned134c060 owned;              // 23028
};
