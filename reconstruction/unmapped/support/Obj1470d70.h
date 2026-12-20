// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Primary1470d70, Secondary1470d70, Obj1470d70, Function30, Function1470d70: GUESS(low) STANDIN; an override reached through a second base that answers from a test of the first; classes unknown
#pragma once

#include <cstdint>

class Primary1470d70
{
public:
    virtual ~Primary1470d70();
    virtual void Function08();
    virtual void Function10();
    virtual void Function18();
    virtual void Function20();
    virtual void Function28();
    virtual bool Function30();

    void* unk008;               // 008
    void* unk010;  // 010
    void* unk018;  // 018
    std::uint8_t unk020[0x100];  // 020
};

class Secondary1470d70
{
public:
    virtual float Function1470d70() = 0;
};

class Obj1470d70 : public Primary1470d70, public Secondary1470d70
{
public:
    float Function1470d70() override;  // compared: 0x1470d70
};
