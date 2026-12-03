// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member4b01b0, Holder4b01b0, Obj4b01b0, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member4b01b0
{
    void Release();
};

struct Holder4b01b0
{
    ~Holder4b01b0()
    {
        ptr->Release();
    }

    Member4b01b0* ptr;  // 00
};

struct Obj4b01b0
{
    virtual ~Obj4b01b0();  // compared: 0x4b01b0

    Holder4b01b0 member08;  // 08
};
