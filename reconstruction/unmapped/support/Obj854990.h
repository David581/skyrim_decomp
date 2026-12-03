// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member854990, Holder854990, Obj854990, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member854990
{
    void Release();
};

struct Holder854990
{
    ~Holder854990()
    {
        ptr->Release();
    }

    Member854990* ptr;  // 00
};

struct Obj854990
{
    virtual ~Obj854990();  // compared: 0x854990

    Holder854990 member08;  // 08
};
