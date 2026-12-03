// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj134a900, Function134a900, Target134a900, Owned134a900, Result134a900, Arg134a900, Detach, Release134a900, Free134a900, Prepare, Lookup134a900, IsReady134a900, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release134a900(void* a_data);
void Free134a900(void* a_data);

// What the owned pointer points to.
struct Target134a900
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned134a900
{
public:
    Owned134a900(Owned134a900&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned134a900()
    {
        if (ptr) {
            Free134a900(ptr);
        }
    }

    Target134a900* Detach()
    {
        Target134a900* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target134a900* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result134a900
{
public:
    using Release = void (*)(void*);

    explicit Result134a900(Owned134a900&& a_owned) :
        data(Owned134a900(static_cast<Owned134a900&&>(a_owned)).Detach()),
        release(&Release134a900)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg134a900
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup134a900(std::uint32_t a_first, std::uint32_t a_second, void* a_third);
bool  IsReady134a900(Arg134a900* a_arg);

class Obj134a900
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result134a900 Make(void* a_value);

    void          Prepare(Arg134a900* a_arg);
    Result134a900 Function134a900(Arg134a900* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned134a900 owned;              // 23028
};
