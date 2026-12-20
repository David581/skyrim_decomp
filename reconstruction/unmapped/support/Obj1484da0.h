// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Primary1484da0, Secondary1484da0, Obj1484da0, Function30, Function1484da0: GUESS(low) STANDIN; an override reached through a second base that answers from a test of the first; classes unknown
#pragma once

#include <cstdint>

class Primary1484da0
{
public:
    virtual ~Primary1484da0();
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

class Secondary1484da0
{
public:
    virtual float Function1484da0() = 0;
};

class Obj1484da0 : public Primary1484da0, public Secondary1484da0
{
public:
    float Function1484da0() override;  // compared: 0x1484da0
};
