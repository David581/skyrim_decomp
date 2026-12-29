// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bb0000_0_o2.cpp:241
// ItemData_923670, ItemData_923670::Function923670, ItemData_923670::Slot04, ItemData_923670::unk08, ItemData_923670::filterFlag, ItemData_923670::equipped, ItemData_923670::enabled: GUESS(low); the members after the names under which the movie gets them
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
// kText196f618, kText1842800, kText196f668: GUESS(low); the texts at the addresses in their names
#pragma once

#include "FxResponseArgs.h"

extern const char kText196f618[];  // the name of the filter member
extern const char kText1842800[];  // the name of the enabled member
extern const char kText196f668[];  // the name of the equipped member

class ItemData_923670
{
public:
    virtual ~ItemData_923670();                  // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04(GFxValue& a_value);  // 04

    void Function923670(GFxValue& a_value);  // compared: 0x923670

    std::uint32_t unk08;       // 08
    std::int32_t  filterFlag;  // 0C
    bool          equipped;    // 10
    bool          enabled;     // 11
};
static_assert(offsetof(ItemData_923670, equipped) == 0x10, "ItemData_923670::equipped offset");
