// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member318470, Holder318470, Obj318470, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member318470
{
    void Release();
};

struct Holder318470
{
    ~Holder318470()
    {
        ptr->Release();
    }

    Member318470* ptr;  // 00
};

struct Obj318470
{
    virtual ~Obj318470();  // compared: 0x318470

    Holder318470 member08;  // 08
};
