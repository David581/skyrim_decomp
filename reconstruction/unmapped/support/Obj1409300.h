// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1409300, Obj1409300, Clone: GUESS(low) STANDIN; a small polymorphic value that copies itself into hook-allocated memory; classes unknown
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Base1409300
{
public:
    virtual ~Base1409300();
    virtual Base1409300* Clone() const = 0;

    std::uint32_t unk08;  // 08
};

class Obj1409300 : public Base1409300
{
public:
    Base1409300* Clone() const override;  // compared: 0x1409300

    void* unk10;  // 10
};
