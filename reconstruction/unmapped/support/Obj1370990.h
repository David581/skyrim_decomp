// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1370990, Function1370990, Target1370990, Owned1370990, Result1370990, Detach, Release1370990, Free1370990, data, release, ptr, owned, unk8A0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1370990(void* a_data);

void Free1370990(void* a_data);

// What the owned pointer points to.
struct Target1370990
{
    std::uint8_t unk00[0x8a0];  // 00
    void*        unk8A0;        // 8A0
};

// An owning pointer; it frees what it still holds.
class Owned1370990
{
public:
    Owned1370990(Owned1370990&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1370990()
    {
        if (ptr) {
            Free1370990(ptr);
        }
    }

    Target1370990* Detach()
    {
        Target1370990* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1370990* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1370990
{
public:
    using Release = void (*)(void*);

    explicit Result1370990(Owned1370990&& a_owned) :
        data(Owned1370990(static_cast<Owned1370990&&>(a_owned)).Detach()),
        release(&Release1370990)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1370990
{
public:
    Result1370990 Function1370990(void* a_value);

    std::uint8_t unk00000[0x23028];  // 00000
    Owned1370990 owned;              // 23028
};
