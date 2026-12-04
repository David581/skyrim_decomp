// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136d9b0, Function136d9b0, Target136d9b0, Owned136d9b0, Result136d9b0, Arg136d9b0, Detach, Release136d9b0, Free136d9b0, Prepare, Lookup136d9b0, IsReady136d9b0, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136d9b0(void* a_data);

void Free136d9b0(void* a_data);

// What the owned pointer points to.
struct Target136d9b0
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136d9b0
{
public:
    Owned136d9b0(Owned136d9b0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136d9b0()
    {
        if (ptr) {
            Free136d9b0(ptr);
        }
    }

    Target136d9b0* Detach()
    {
        Target136d9b0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136d9b0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136d9b0
{
public:
    using Release = void (*)(void*);

    explicit Result136d9b0(Owned136d9b0&& a_owned) :
        data(Owned136d9b0(static_cast<Owned136d9b0&&>(a_owned)).Detach()),
        release(&Release136d9b0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg136d9b0
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup136d9b0(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady136d9b0(Arg136d9b0* a_arg);

class Obj136d9b0
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result136d9b0 Make(void* a_value);

    void          Prepare(Arg136d9b0* a_arg);
    Result136d9b0 Function136d9b0(Arg136d9b0* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned136d9b0 owned;              // 23028
};
