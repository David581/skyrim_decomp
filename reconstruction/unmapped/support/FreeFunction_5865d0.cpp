// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations and a sibling symbol-file name, through bscore/MemoryManager.h).
// Code origin: the string is adapted from the merged FreeFunction_610d20.h, the rest is written from the pinned image listing; MemoryManager is included from bscore/MemoryManager.h and the bounded copy callees from FreeFunction_10c1d0.h and FreeFunction_10c240.h; the two constructors 0x5865d0 and 0x586410 share the member layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5865d0 Item_5865d0::Item_5865d0
// CI hash: 0x5865d0 ??0Item_5865d0@@QEAA@PEBX@Z
// 0x586410 Item_5865d0::Item_5865d0
// CI hash: 0x586410 ??0Item_5865d0@@QEAA@AEAVBSUserContent@BSPlatform@@@Z
// Adapted bodies: ClampLength_5865d0, String_5865d0::AllocateBlock and String_5865d0::Set of the header, from FreeFunction_610d20.h; the two constructors repeat each other, up to the last call

#include "FreeFunction_5865d0.h"

// Starts with empty members, all but unk70, and populates this item from a_other.
Item_5865d0::Item_5865d0(const void* a_other) :
    id08(),
    str30(),
    str40(),
    ver50(0),
    unk68(0),
    // literal: OBSERVED; empty string
    str78(""),
    flag88(false),
    flag89(false),
    flag8A(false),
    flag8B(false),
    flag8C(false),
    flag8D(false),
    flag8E(false),
    flag8F(false),
    flag90(false),
    str98(),
    ptrA8(),
    ptrB8(),
    arrC8(),
    arrE0()
{
    CopyFrom_589ed0(this, a_other);
}

// Starts with empty members, all but unk70, and populates this item from a piece of user content.
Item_5865d0::Item_5865d0(BSPlatform::BSUserContent& a_content) :
    id08(),
    str30(),
    str40(),
    ver50(0),
    unk68(0),
    // literal: OBSERVED; empty string
    str78(""),
    flag88(false),
    flag89(false),
    flag8A(false),
    flag8B(false),
    flag8C(false),
    flag8D(false),
    flag8E(false),
    flag8F(false),
    flag90(false),
    str98(),
    ptrA8(),
    ptrB8(),
    arrC8(),
    arrE0()
{
    CopyFrom_5898c0(this, a_content);
}
