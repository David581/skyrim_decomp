// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25d700 BGSArtObject::dtor_deleting
// CI hash: 0x25d700 ??_GBGSArtObject@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSArtObject_25d700.h"

// Not compared: defined so the compiler emits the vtables and, beside them, the scalar deleting
// destructor that is compared.
BGSArtObject::BGSArtObject()
{
}

BGSArtObject::~BGSArtObject()
{
    ClearData();
}
