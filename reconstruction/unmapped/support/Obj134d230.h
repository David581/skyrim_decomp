// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134d230, Function134d230, Target134d230, Owned134d230, Result134d230, Detach, Release134d230, Free134d230, data, release, ptr, owned, unk670, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134d230(void* a_data);

void Free134d230(void* a_data);

// What the owned pointer points to.
struct Target134d230
{
    std::uint8_t unk00[0x670];  // 00
    void*        unk670;        // 670
};

// An owning pointer; it frees what it still holds.
class Owned134d230
{
public:
    Owned134d230(Owned134d230&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134d230()
    {
        if (ptr) {
            Free134d230(ptr);
        }
    }

    Target134d230* Detach()
    {
        Target134d230* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target134d230* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result134d230
{
public:
    using Release = void (*)(void*);

    explicit Result134d230(Owned134d230&& a_owned) :
        data(Owned134d230(static_cast<Owned134d230&&>(a_owned)).Detach()),
        release(&Release134d230)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj134d230
{
public:
    Result134d230 Function134d230(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned134d230 owned;              // 23028
};
