// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Memberf1aee0, Holderf1aee0, Objf1aee0, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Memberf1aee0
{
    void Release();
};

struct Holderf1aee0
{
    ~Holderf1aee0()
    {
        ptr->Release();
    }

    Memberf1aee0* ptr;  // 00
};

struct Objf1aee0
{
    virtual ~Objf1aee0();  // compared: 0xf1aee0

    Holderf1aee0 member08;  // 08
};
