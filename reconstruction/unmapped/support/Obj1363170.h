// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1363170, Function1363170, Target1363170, Owned1363170, Result1363170, Arg1363170, Detach, Release1363170, Free1363170, Prepare, Lookup1363170, IsReady1363170, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1363170(void* a_data);

void Free1363170(void* a_data);

// What the owned pointer points to.
struct Target1363170
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1363170
{
public:
    Owned1363170(Owned1363170&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1363170()
    {
        if (ptr) {
            Free1363170(ptr);
        }
    }

    Target1363170* Detach()
    {
        Target1363170* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1363170* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1363170
{
public:
    using Release = void (*)(void*);

    explicit Result1363170(Owned1363170&& a_owned) :
        data(Owned1363170(static_cast<Owned1363170&&>(a_owned)).Detach()),
        release(&Release1363170)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg1363170
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup1363170(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady1363170(Arg1363170* a_arg);

class Obj1363170
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result1363170 Make(void* a_value);

    void          Prepare(Arg1363170* a_arg);
    Result1363170 Function1363170(Arg1363170* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned1363170 owned;              // 23028
};
