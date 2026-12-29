// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Objb7c510, Objb7c510::Functionb7c510, Childb7c510, child, state, unk00, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low) STANDIN; the owner class is not known
// unk10, unk18, unk20, unk28, unk30: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// The object that the function drives; its other slots and members are not known.
class Childb7c510
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::int32_t  state;  // 38
};
static_assert(offsetof(Childb7c510, state) == 0x38, "state offset");

// A partial view of the class that owns the function.
class Objb7c510
{
public:
    void Functionb7c510();  // compared: 0xb7c510

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Childb7c510*  child;  // 10
};
static_assert(offsetof(Objb7c510, child) == 0x10, "child offset");
