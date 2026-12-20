// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x17b060 ExtraAliasInstanceArray::ExtraAliasInstanceArray
// Adapted bodies: none
#include "ExtraAliasInstanceArray_17b060.h"

// Constructs an ExtraAliasInstanceArray node with an empty alias array and read-write lock.
ExtraAliasInstanceArray::ExtraAliasInstanceArray() :
    BSExtraData(),
    aliases(),
    lock()
{
}
