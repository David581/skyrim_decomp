// Source exposure: mixed (community headers through the included bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec8ef0 Functionec8ef0
// CI hash: 0xec8ef0 ?Functionec8ef0@@YAAEBVBSFixedString@@PEBUEntry_ec8ef0@@@Z
// Adapted bodies: none
#include "FreeFunction_ec8ef0.h"

// Returns the name of the entry, or the empty name without an entry.
const BSFixedString& Functionec8ef0(const Entry_ec8ef0* a_entry)
{
    return a_entry ? a_entry->name : EmptyName_ebb2a0();
}
