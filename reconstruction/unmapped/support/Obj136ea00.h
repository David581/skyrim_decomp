// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136ea00, Function136ea00, Target136ea00, Owned136ea00, Result136ea00, Arg136ea00, Detach, Release136ea00, Free136ea00, Prepare, Lookup136ea00, IsReady136ea00, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136ea00(void* a_data);

void Free136ea00(void* a_data);

// What the owned pointer points to.
struct Target136ea00
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136ea00
{
public:
    Owned136ea00(Owned136ea00&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136ea00()
    {
        if (ptr) {
            Free136ea00(ptr);
        }
    }

    Target136ea00* Detach()
    {
        Target136ea00* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136ea00* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136ea00
{
public:
    using Release = void (*)(void*);

    explicit Result136ea00(Owned136ea00&& a_owned) :
        data(Owned136ea00(static_cast<Owned136ea00&&>(a_owned)).Detach()),
        release(&Release136ea00)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg136ea00
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup136ea00(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady136ea00(Arg136ea00* a_arg);

class Obj136ea00
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result136ea00 Make(void* a_value);

    void          Prepare(Arg136ea00* a_arg);
    Result136ea00 Function136ea00(Arg136ea00* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned136ea00 owned;              // 23028
};
