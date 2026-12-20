// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base14093c0, Obj14093c0, Clone: GUESS(low) STANDIN; a small polymorphic value that copies itself into hook-allocated memory; classes unknown
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Base14093c0
{
public:
    virtual ~Base14093c0();
    virtual Base14093c0* Clone() const = 0;

    std::uint32_t unk08;  // 08
};

class Obj14093c0 : public Base14093c0
{
public:
    Base14093c0* Clone() const override;  // compared: 0x14093c0

    void* unk10;  // 10
};
