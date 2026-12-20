// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target1065ed0, Pair1065ed0, Owner1065ed0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, OnReset, Function1065ed0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner1065ed0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void OnReset();
};

struct Pair1065ed0
{
    float unk110;   // 110
    float unk114;   // 114
    float unk118;   // 118
    float unk11c;   // 11c
};

struct Target1065ed0
{
    std::uint8_t unk00[272];   // 00
    Pair1065ed0 unk110;         // 110
    std::uint8_t unk120[112];   // 120
    Owner1065ed0* unk190;       // 190
    std::uint8_t unk198[128];   // 198
    std::uint32_t unk218;       // 218
};

void Function1065ed0(Target1065ed0* a_self);  // compared: 0x1065ed0
