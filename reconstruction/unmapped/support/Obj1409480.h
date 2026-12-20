// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1409480, Obj1409480, Clone: GUESS(low) STANDIN; a small polymorphic value that copies itself into hook-allocated memory; classes unknown
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Base1409480
{
public:
    virtual ~Base1409480();
    virtual Base1409480* Clone() const = 0;

    std::uint32_t unk08;  // 08
};

class Obj1409480 : public Base1409480
{
public:
    Base1409480* Clone() const override;  // compared: 0x1409480

    void* unk10;  // 10
};
