// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Primary147b1a0, Secondary147b1a0, Obj147b1a0, Function30, Function147b1a0: GUESS(low) STANDIN; an override reached through a second base that answers from a test of the first; classes unknown
#pragma once

#include <cstdint>

class Primary147b1a0
{
public:
    virtual ~Primary147b1a0();
    virtual void Function08();
    virtual void Function10();
    virtual void Function18();
    virtual void Function20();
    virtual void Function28();
    virtual bool Function30();

    void* unk008;               // 008
    void* unk010;  // 010
    void* unk018;  // 018
    std::uint8_t unk020[0x158];  // 020
};

class Secondary147b1a0
{
public:
    virtual float Function147b1a0() = 0;
};

class Obj147b1a0 : public Primary147b1a0, public Secondary147b1a0
{
public:
    float Function147b1a0() override;  // compared: 0x147b1a0
};
