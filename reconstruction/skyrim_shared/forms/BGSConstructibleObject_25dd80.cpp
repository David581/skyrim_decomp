// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x25dd80.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25dd80 BGSConstructibleObject::ctor
// Adapted bodies: none
#include "BGSConstructibleObject_25dd80.h"

BGSConstructibleObject::BGSConstructibleObject()
    : TESForm()
    , container()
    , sub38()
{
    data50 = 1;
    formType = 0x31;
    sub38.field40 = 0;
    sub38.field48 = 0;
    container.InitContainer();
}
