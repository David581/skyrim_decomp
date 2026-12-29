// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionb4f5a0, Ownerb4f5a0, Memberb4f5a0, Functionc02200, a_value, a_out: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Memberb4f5a0
{
public:
    void Functionc02200(float a_value, void* a_out);  // callee at 0xc02200, declared only
};

class Ownerb4f5a0
{
public:
    void Functionb4f5a0(float a_value, void* a_out);  // compared: 0xb4f5a0

    std::uint8_t unk00[0x60];
    Memberb4f5a0 member60;  // 60
};

