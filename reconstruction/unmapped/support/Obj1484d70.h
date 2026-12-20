// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Primary1484d70, Secondary1484d70, Obj1484d70, Function30, Function1484d70: GUESS(low) STANDIN; an override reached through a second base that answers from a test of the first; classes unknown
#pragma once

#include <cstdint>

class Primary1484d70
{
public:
    virtual ~Primary1484d70();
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

class Secondary1484d70
{
public:
    virtual float Function1484d70() = 0;
};

class Obj1484d70 : public Primary1484d70, public Secondary1484d70
{
public:
    float Function1484d70() override;  // compared: 0x1484d70
};
