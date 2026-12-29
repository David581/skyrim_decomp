// Source exposure: mixed (the pinned image listing; through FreeFunction_9b54d0.h, community and sibling-map declarations).
// Code origin: adapted from 0x9b54d0 (unmapped/support/FreeFunction_9b54d0.h), with one more level of tables; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function9b2f50, from Function9b54d0 in unmapped/support/FreeFunction_9b54d0.cpp (MIT)
// Function9b2f50, a_self, a_key1, a_key2, a_key3, a_outA, a_outB: GUESS(low)
// RootData_9b2f50, RootData_9b2f50::refCount, RootData_9b2f50::subTable08: GUESS(low) STANDIN
// Owner_9b2f50, Owner_9b2f50::table00, Owner_9b2f50::lock30: GUESS(low) STANDIN; a partial view, declared because the wider view Owner9b5c20 in unmapped/support/Owner9b5c20_9b5c20.h has no lock at 0x30
// OuterData_9b54d0, InnerData_9b54d0, RefCountPolicy_9b54d0, FixedString_9b54d0, EmptyString_545380, str08, str10: from unmapped/support/FreeFunction_9b54d0.h, labelled there
#pragma once

#include "FreeFunction_9b54d0.h"

// What the first key leads to: a count and the table for the second key.
struct RootData_9b2f50
{
    long                                                                                refCount;    // 00
    BSTHashMap<std::uint32_t, BSTSmartPointer<OuterData_9b54d0, RefCountPolicy_9b54d0>> subTable08;  // 08
};
static_assert(offsetof(RootData_9b2f50, subTable08) == 0x08, "RootData_9b2f50::subTable08 offset");
static_assert(sizeof(RootData_9b2f50) == 0x38, "RootData_9b2f50 size");

struct Owner_9b2f50
{
    BSTHashMap<std::uint32_t, BSTSmartPointer<RootData_9b2f50, RefCountPolicy_9b54d0>> table00;  // 00
    BSSpinLock                                                                         lock30;   // 30
};
static_assert(offsetof(Owner_9b2f50, lock30) == 0x30, "Owner_9b2f50::lock30 offset");

bool Function9b2f50(Owner_9b2f50* a_self, std::uint32_t a_key1, std::uint32_t a_key2, std::uint32_t a_key3, FixedString_9b54d0* a_outA, FixedString_9b54d0* a_outB);  // compared: 0x9b2f50
