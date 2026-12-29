// Source exposure: mixed (community headers through the included bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj_ebb2a0, Target_ebb2a0, GetName, EmptyName_ebb2a0, kEmpty_ebb2a0, name, target, unk00: GUESS(low)
// unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

extern const char kEmpty_ebb2a0[];  // external: 0x1b58020, an empty text

// The name of what has none. 0xec8ef0 returns the same object.
inline const BSFixedString& EmptyName_ebb2a0()
{
    static BSFixedString emptyName(kEmpty_ebb2a0);
    return emptyName;
}

struct Target_ebb2a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    BSFixedString name;   // 60
};
static_assert(offsetof(Target_ebb2a0, name) == 0x60, "name offset");

// guess: a handle that starts with the address of its target.
class Obj_ebb2a0
{
public:
    const BSFixedString& GetName() const;  // compared: 0xebb2a0

    const Target_ebb2a0* target;  // 00
};
