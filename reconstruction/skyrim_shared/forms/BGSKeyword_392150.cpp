// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x392150 BGSKeyword scalar deleting destructor
// CI hash: 0x392150 ??_GBGSKeyword@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSKeyword_392150.h"

// Clears the form data; the editor id and the form base are destroyed after it.
BGSKeyword::~BGSKeyword()
{
    ClearData();
}
