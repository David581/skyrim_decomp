// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member1554a70, Holder1554a70, Obj1554a70, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member1554a70
{
    void Release();
};

struct Holder1554a70
{
    ~Holder1554a70()
    {
        ptr->Release();
    }

    Member1554a70* ptr;  // 00
};

struct Obj1554a70
{
    virtual ~Obj1554a70();  // compared: 0x1554a70

    Holder1554a70 member08;  // 08
};
