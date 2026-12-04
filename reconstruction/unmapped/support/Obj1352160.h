// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1352160, Function1352160, Target1352160, Owned1352160, Result1352160, Arg1352160, Detach, Release1352160, Free1352160, Prepare, Lookup1352160, IsReady1352160, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1352160(void* a_data);

void Free1352160(void* a_data);

// What the owned pointer points to.
struct Target1352160
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1352160
{
public:
    Owned1352160(Owned1352160&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1352160()
    {
        if (ptr) {
            Free1352160(ptr);
        }
    }

    Target1352160* Detach()
    {
        Target1352160* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1352160* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1352160
{
public:
    using Release = void (*)(void*);

    explicit Result1352160(Owned1352160&& a_owned) :
        data(Owned1352160(static_cast<Owned1352160&&>(a_owned)).Detach()),
        release(&Release1352160)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg1352160
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup1352160(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady1352160(Arg1352160* a_arg);

class Obj1352160
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result1352160 Make(void* a_value);

    void          Prepare(Arg1352160* a_arg);
    Result1352160 Function1352160(Arg1352160* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned1352160 owned;              // 23028
};
