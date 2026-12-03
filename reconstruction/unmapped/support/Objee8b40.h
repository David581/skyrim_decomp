// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Memberee8b40, Holderee8b40, Objee8b40, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Memberee8b40
{
    void Release();
};

struct Holderee8b40
{
    ~Holderee8b40()
    {
        ptr->Release();
    }

    Memberee8b40* ptr;  // 00
};

struct Objee8b40
{
    virtual ~Objee8b40();  // compared: 0xee8b40

    Holderee8b40 member08;  // 08
};
