// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target12160e0, Holder12160e0, Function12160e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target12160e0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
};

struct Holder12160e0
{
    std::uintptr_t unk00;  // 00
};

int Function12160e0(const Holder12160e0* a_self);  // compared: 0x12160e0
