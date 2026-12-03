// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// Obj887e20, RefObj887e20, Slot00, DeleteThis, Assign, refCount, ptr: GUESS(low) STANDIN
#pragma once
#include <intrin.h>

class RefObj887e20
{
public:
    virtual void Slot00() = 0;
    virtual void DeleteThis() = 0;

    long refCount;
};

struct Obj887e20
{
    Obj887e20& Assign(RefObj887e20* a_rhs);  // compared: 0x887e20

    RefObj887e20* ptr;
};
