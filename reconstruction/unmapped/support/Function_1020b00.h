// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1020b00, Inner_1020b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_1020b00
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
};

class Function_1020b00
{
public:
    ~Function_1020b00();  // compared: 0x1020b00

    Inner_1020b00* ptr;
};
