// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Memberfe1b00, Holderfe1b00, Objfe1b00, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Memberfe1b00
{
    void Release();
};

struct Holderfe1b00
{
    ~Holderfe1b00()
    {
        ptr->Release();
    }

    Memberfe1b00* ptr;  // 00
};

struct Objfe1b00
{
    virtual ~Objfe1b00();  // compared: 0xfe1b00

    Holderfe1b00 member08;  // 08
};
