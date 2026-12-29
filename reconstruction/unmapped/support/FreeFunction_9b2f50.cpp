// Source exposure: mixed (the pinned image listing; through FreeFunction_9b54d0.h, community and sibling-map declarations).
// Code origin: adapted from 0x9b54d0 (unmapped/support/FreeFunction_9b54d0.cpp), with one more level of tables; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b2f50 Function9b2f50
// CI hash: 0x9b2f50 ?Function9b2f50@@YA_NPEAUOwner_9b2f50@@IIIPEAVFixedString_9b54d0@@1@Z
// root, outer, inner, hasRoot, hasOuter, found, guard: GUESS(low)
// Adapted bodies: Function9b2f50, from Function9b54d0 in unmapped/support/FreeFunction_9b54d0.cpp (MIT)
#include "FreeFunction_9b2f50.h"

// Follows three keys through the nested tables under the lock and copies out the two strings found there, or the empty string twice.
bool Function9b2f50(Owner_9b2f50* a_self, std::uint32_t a_key1, std::uint32_t a_key2, std::uint32_t a_key3, FixedString_9b54d0* a_outA, FixedString_9b54d0* a_outB)
{
    BSAutoLock<BSSpinLock>                                   guard(a_self->lock30);
    BSTSmartPointer<RootData_9b2f50, RefCountPolicy_9b54d0>  root;
    const bool                                               hasRoot = a_self->table00.GetAt(a_key1, root) && root;
    BSTSmartPointer<OuterData_9b54d0, RefCountPolicy_9b54d0> outer;
    const bool                                               hasOuter = hasRoot && root->subTable08.GetAt(a_key2, outer) && outer;
    BSTSmartPointer<InnerData_9b54d0, RefCountPolicy_9b54d0> inner;
    const bool                                               found = hasOuter && outer->subTable08.GetAt(a_key3, inner) && inner;
    *a_outA = found ? inner->str08 : EmptyString_545380();
    *a_outB = found ? inner->str10 : EmptyString_545380();
    return found;
}
