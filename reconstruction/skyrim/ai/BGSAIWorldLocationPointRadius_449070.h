// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community headers through BGSSaveGameBuffer_639f00.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationPointRadius: EXE_RTTI; the compared function is entry 14 of its virtual table
// BGSAIWorldLocationPointRadius::sub_1403E6F20: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBuffer_449070, SaveFormID, a_form, a_flags, a_buffer: GUESS(low); the callee at 0x639b00 has this name in the merged unit skyrim/magic/SummonCreatureEffect_5e41d0.h
// Slot00 to Slot13, Point_449070, x, y, z, point, cell, space, radius, unk2C, unk30, unk31: GUESS(low); the members follow the merged unit skyrim/ai/BGSAIWorldLocationPointRadius_448fb0
// BGSSaveGameBuffer: from skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h"

// The save buffer with one more function; the merged BGSSaveGameBuffer does not declare it.
class SaveBuffer_449070 : public BGSSaveGameBuffer
{
public:
    // Writes the number of a form, or zero without one.
    void SaveFormID(const TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
};

// A place in the world.
struct Point_449070
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place in the world with a radius around it.
class BGSAIWorldLocationPointRadius
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void sub_1403E6F20(SaveBuffer_449070* a_buffer);  // 14, compared: 0x449070

    Point_449070 point;   // 08
    TESForm*     cell;    // 18, guess: the cell of an interior
    TESForm*     space;   // 20, guess: the world space
    float        radius;  // 28
    float        unk2C;   // 2C
    bool         unk30;   // 30
    bool         unk31;   // 31
};
static_assert(offsetof(BGSAIWorldLocationPointRadius, point) == 0x08, "point offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, cell) == 0x18, "cell offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, radius) == 0x28, "radius offset");
static_assert(sizeof(BGSAIWorldLocationPointRadius) == 0x38, "BGSAIWorldLocationPointRadius size");
