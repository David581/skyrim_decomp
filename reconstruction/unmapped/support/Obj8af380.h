// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// Obj8af380, RefObj8af380, Slot00, DeleteThis, Assign, refCount, ptr: GUESS(low) STANDIN
#pragma once
#include <intrin.h>

class RefObj8af380
{
public:
    virtual void Slot00() = 0;
    virtual void DeleteThis() = 0;

    long refCount;
};

struct Obj8af380
{
    Obj8af380& Assign(RefObj8af380* a_rhs);  // compared: 0x8af380

    RefObj8af380* ptr;
};
