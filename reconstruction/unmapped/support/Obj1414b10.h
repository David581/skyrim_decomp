// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1414b10, Function1414b10, Target1414b10, Owned1414b10, Result1414b10, Detach, Release1414b10, Free1414b10, data, release, ptr, owned, result, unkC8: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1414b10(void* a_data);

void Free1414b10(void* a_data);

// What the owned pointer points to.
struct Target1414b10
{
    std::uint8_t unk00[0xc8];  // 00
    void*        unkC8;        // C8
};

// An owning pointer; it frees what it still holds.
class Owned1414b10
{
public:
    Owned1414b10(Owned1414b10&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1414b10()
    {
        if (ptr) {
            Free1414b10(ptr);
        }
    }

    Target1414b10* Detach()
    {
        Target1414b10* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1414b10* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1414b10
{
public:
    using Release = void (*)(void*);

    explicit Result1414b10(Owned1414b10&& a_owned) :
        data(Owned1414b10(static_cast<Owned1414b10&&>(a_owned)).Detach()),
        release(&Release1414b10)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1414b10
{
public:
    Result1414b10 Function1414b10(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned1414b10 owned;              // 23028
};
