// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6900 (unmapped/support/Obj1c6900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Member1507080, Holder1507080, Obj1507080, Release: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Member1507080
{
    void Release();
};

struct Holder1507080
{
    ~Holder1507080()
    {
        ptr->Release();
    }

    Member1507080* ptr;  // 00
};

struct Obj1507080
{
    virtual ~Obj1507080();  // compared: 0x1507080

    Holder1507080 member08;  // 08
};
