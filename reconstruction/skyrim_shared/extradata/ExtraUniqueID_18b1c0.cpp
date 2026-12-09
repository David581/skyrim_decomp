// Source exposure: mixed (sibling names; community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18b1c0 ExtraUniqueID::IsNotEqual
// CI hash: 0x18b1c0 ?IsNotEqual@ExtraUniqueID@@UEBA_NPEBVBSExtraData@@@Z
// Adapted bodies: none
#include "ExtraUniqueID_18b1c0.h"

// Returns true when the other unique ID data differs in unique ID or base form ID.
bool ExtraUniqueID::IsNotEqual(const BSExtraData* a_rhs) const
{
    const ExtraUniqueID* rhs = static_cast<const ExtraUniqueID*>(a_rhs);
    bool result = false;
    if (rhs->uniqueID != uniqueID) {
        result = true;
    } else if (rhs->baseID != baseID) {
        result = true;
    }
    return result;
}
