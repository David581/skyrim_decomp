// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136f660, Function136f660, Target136f660, Owned136f660, Result136f660, Arg136f660, Detach, Release136f660, Free136f660, Prepare, Lookup136f660, IsReady136f660, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release136f660(void* a_data);

void Free136f660(void* a_data);

// What the owned pointer points to.
struct Target136f660
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned136f660
{
public:
    Owned136f660(Owned136f660&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned136f660()
    {
        if (ptr) {
            Free136f660(ptr);
        }
    }

    Target136f660* Detach()
    {
        Target136f660* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target136f660* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result136f660
{
public:
    using Release = void (*)(void*);

    explicit Result136f660(Owned136f660&& a_owned) :
        data(Owned136f660(static_cast<Owned136f660&&>(a_owned)).Detach()),
        release(&Release136f660)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg136f660
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup136f660(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady136f660(Arg136f660* a_arg);

class Obj136f660
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result136f660 Make(void* a_value);

    void          Prepare(Arg136f660* a_arg);
    Result136f660 Function136f660(Arg136f660* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned136f660 owned;              // 23028
};
