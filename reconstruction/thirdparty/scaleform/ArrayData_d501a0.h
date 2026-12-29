// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: the class and the body follow the merged unit for 0xd65440, GFxSprite_d65440, which has the same code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kStatId: GUESS(low)
// ArrayData_d501a0, Element_d501a0: GUESS(low) STANDIN; a Scaleform array of 8-byte elements whose type is not known
// Reserve, data, size, policy, a_heapAddr, a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of GArrayDataBase
// GArrayDefaultPolicy, GMemory, AllocInfo, UPInt: from GFxSprite_d65440.h, labelled there
#pragma once

#include <cstddef>

#include "GFxSprite_d65440.h"

struct Element_d501a0
{
    void* unk00;  // 00
};
static_assert(sizeof(Element_d501a0) == 0x8, "Element_d501a0 size");

// A growable Scaleform array; only its reserve is compared.
class ArrayData_d501a0
{
public:
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // compared: 0xd501a0

    Element_d501a0*     data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(ArrayData_d501a0, policy) == 0x10, "ArrayData_d501a0::policy offset");
