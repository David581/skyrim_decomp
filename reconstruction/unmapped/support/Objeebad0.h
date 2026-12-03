// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Membereebad0, Holdereebad0, Objeebad0, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Membereebad0
{
    void Release();
};

struct Holdereebad0
{
    ~Holdereebad0()
    {
        ptr->Release();
    }

    Membereebad0* ptr;  // 00
};

struct Objeebad0
{
    virtual ~Objeebad0();  // compared: 0xeebad0

    Holdereebad0 member08;  // 08
};
