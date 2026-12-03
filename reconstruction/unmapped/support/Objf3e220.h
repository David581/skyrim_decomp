// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Memberf3e220, Holderf3e220, Objf3e220, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Memberf3e220
{
    void Release();
};

struct Holderf3e220
{
    ~Holderf3e220()
    {
        ptr->Release();
    }

    Memberf3e220* ptr;  // 00
};

struct Objf3e220
{
    virtual ~Objf3e220();  // compared: 0xf3e220

    Holderf3e220 member08;  // 08
};
