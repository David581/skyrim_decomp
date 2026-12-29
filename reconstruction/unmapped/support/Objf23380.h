// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf23380, Basef23380, Partf23380, Functionf23380, Function156ad60, SetPart, CreateCopy, part, a_dest, a_cloning, a_part, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk34, Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06: GUESS(low)
#pragma once

#include <cstdint>

// The object at 38, which can make a copy of itself.
class Partf23380
{
public:
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual Partf23380* CreateCopy();  // 07
};

// The part of the class that its base copies.
class Basef23380
{
public:
    void Function156ad60(Basef23380* a_dest, void* a_cloning);  // callee at 0x156ad60, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Objf23380 : public Basef23380
{
public:
    void Functionf23380(Objf23380* a_dest, void* a_cloning);
    void SetPart(Partf23380* a_part);  // callee at 0xf23b00, declared only

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    Partf23380* part;     // 38
};
static_assert(sizeof(Objf23380) == 0x40, "Objf23380 size");
