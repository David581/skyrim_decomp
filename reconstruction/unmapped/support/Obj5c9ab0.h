// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// Obj5c9ab0, RefObj5c9ab0, Slot00, DeleteThis, Assign, refCount, ptr: GUESS(low) STANDIN
#pragma once
#include <intrin.h>

class RefObj5c9ab0
{
public:
    virtual void Slot00() = 0;
    virtual void DeleteThis() = 0;

    long refCount;
};

struct Obj5c9ab0
{
    Obj5c9ab0& Assign(RefObj5c9ab0* a_rhs);  // compared: 0x5c9ab0

    RefObj5c9ab0* ptr;
};
