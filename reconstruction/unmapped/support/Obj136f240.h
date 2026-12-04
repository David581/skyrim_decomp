// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136f240, Function136f240, Target136f240, Owned136f240, Result136f240, Arg136f240, Detach, Release136f240, Free136f240, Prepare, Lookup136f240, IsReady136f240, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136f240(void* a_data);

void Free136f240(void* a_data);

// What the owned pointer points to.
struct Target136f240
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136f240
{
public:
    Owned136f240(Owned136f240&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136f240()
    {
        if (ptr) {
            Free136f240(ptr);
        }
    }

    Target136f240* Detach()
    {
        Target136f240* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136f240* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136f240
{
public:
    using Release = void (*)(void*);

    explicit Result136f240(Owned136f240&& a_owned) :
        data(Owned136f240(static_cast<Owned136f240&&>(a_owned)).Detach()),
        release(&Release136f240)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg136f240
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup136f240(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady136f240(Arg136f240* a_arg);

class Obj136f240
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result136f240 Make(void* a_value);

    void          Prepare(Arg136f240* a_arg);
    Result136f240 Function136f240(Arg136f240* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned136f240 owned;              // 23028
};
