// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member1554a40, Holder1554a40, Obj1554a40, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member1554a40
{
    void Release();
};

struct Holder1554a40
{
    ~Holder1554a40()
    {
        ptr->Release();
    }

    Member1554a40* ptr;  // 00
};

struct Obj1554a40
{
    virtual ~Obj1554a40();  // compared: 0x1554a40

    Holder1554a40 member08;  // 08
};
