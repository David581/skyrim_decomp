// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Slot24b99910, Targetb99910, Functionb99910: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Slot24b99910;

struct Targetb99910
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03(void* a_arg, Slot24b99910* a_owner) = 0;
};

struct Slot24b99910
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    Targetb99910* unk10;
};

void Functionb99910(Slot24b99910* a_self, void* a_arg);  // compared: 0xb99910
