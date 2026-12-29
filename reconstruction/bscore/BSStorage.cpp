// Source exposure: mixed (the pinned image listing; through BSStorage.h, community declarations, CrashLogger PDB names, the New Vegas sibling source and the Fallout 4 sibling source).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1e7740 BSStorage::~BSStorage
#include "BSStorage.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSStorage::BSStorage()
{
}

