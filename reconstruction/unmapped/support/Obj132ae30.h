// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj132ae30, Function132ae30, Target132ae30, Owned132ae30, Result132ae30, Detach, Release132ae30, Free132ae30, data, release, ptr, owned, unk298, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release132ae30(void* a_data);

void Free132ae30(void* a_data);

// What the owned pointer points to.
struct Target132ae30
{
    std::uint8_t unk00[0x298];  // 00
    void*        unk298;        // 298
};

// An owning pointer; it frees what it still holds.
class Owned132ae30
{
public:
    Owned132ae30(Owned132ae30&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned132ae30()
    {
        if (ptr) {
            Free132ae30(ptr);
        }
    }

    Target132ae30* Detach()
    {
        Target132ae30* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target132ae30* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result132ae30
{
public:
    using Release = void (*)(void*);

    explicit Result132ae30(Owned132ae30&& a_owned) :
        data(Owned132ae30(static_cast<Owned132ae30&&>(a_owned)).Detach()),
        release(&Release132ae30)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj132ae30
{
public:
    Result132ae30 Function132ae30(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned132ae30 owned;              // 23028
};
