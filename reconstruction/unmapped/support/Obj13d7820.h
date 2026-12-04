// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13d7820, Function13d7820, Target13d7820, Owned13d7820, Result13d7820, Arg13d7820, Detach, Release13d7820, Free13d7820, Prepare, Lookup13d7820, IsReady13d7820, Unk00, Unk01, Unk02, Unk03, Make, data, release, ptr, owned, unk90, unk0C, unk10, unk1E30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release13d7820(void* a_data);

void Free13d7820(void* a_data);

// What the owned pointer points to.
struct Target13d7820
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned13d7820
{
public:
    Owned13d7820(Owned13d7820&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned13d7820()
    {
        if (ptr) {
            Free13d7820(ptr);
        }
    }

    Target13d7820* Detach()
    {
        Target13d7820* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target13d7820* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result13d7820
{
public:
    using Release = void (*)(void*);

    explicit Result13d7820(Owned13d7820&& a_owned) :
        data(Owned13d7820(static_cast<Owned13d7820&&>(a_owned)).Detach()),
        release(&Release13d7820)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

// What the function reads its key from.
struct Arg13d7820
{
    std::uint8_t  pad0000[0xC];     // 0000
    std::uint32_t unk0C;            // 000C
    std::uint32_t unk10;            // 0010
    std::uint8_t  pad0014[0x1E1C];  // 0014
    void*         unk1E30;          // 1E30
};

void* Lookup13d7820(std::uint32_t a_first, std::uint32_t a_second, void* a_third);

bool  IsReady13d7820(Arg13d7820* a_arg);

class Obj13d7820
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual Result13d7820 Make(void* a_value);

    void          Prepare(Arg13d7820* a_arg);
    Result13d7820 Function13d7820(Arg13d7820* a_arg);

    std::uint8_t pad00008[0x23020];  // 00008
    Owned13d7820 owned;              // 23028
};
