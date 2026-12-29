// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x25d700 BGSArtObject::`scalar deleting destructor'
// CI hash: 0x25d700 ??_GBGSArtObject@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSArtObject_25d700.h"

// emission helper, not compared
// Constructing the class makes the compiler emit its virtual tables and the compared deleting destructor.
BGSArtObject::BGSArtObject()
{
}
