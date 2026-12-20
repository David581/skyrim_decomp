// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1561f0 ExtraEditorID::ExtraEditorID
// Adapted bodies: none
#include "ExtraEditorID_1561f0.h"

// Constructs an ExtraEditorID node and assigns its interned editor ID string.
ExtraEditorID::ExtraEditorID(const char* a_editorID) :
    BSExtraData(),
    editorID()
{
    editorID = BSFixedString(a_editorID);
}
