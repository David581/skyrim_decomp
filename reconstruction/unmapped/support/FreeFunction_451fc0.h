// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Provider451fc0, Holder451fc0, Function451fc0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Provider451fc0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void* Unk_10();
};

struct Holder451fc0
{
    unsigned char unk00[32];  // 00
    Provider451fc0* unk20;    // 20
    std::uint64_t unk28;      // 28
    std::uint32_t unk30;      // 30
};

void* Function451fc0(const Holder451fc0* a_self);  // compared: 0x451fc0
