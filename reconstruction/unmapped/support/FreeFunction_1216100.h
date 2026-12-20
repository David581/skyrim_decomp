// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target1216100, Holder1216100, Function1216100: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target1216100
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
};

struct Holder1216100
{
    std::uintptr_t unk00;  // 00
};

int Function1216100(const Holder1216100* a_self);  // compared: 0x1216100
