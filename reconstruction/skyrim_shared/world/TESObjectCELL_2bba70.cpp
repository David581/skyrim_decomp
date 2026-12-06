// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; project form and cell units).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bba70 TESObjectCELL::GetFormDetailedString
// Adapted bodies: none
#include "TESObjectCELL_2bba70.h"

// Describes the cell: its editor ID and form ID, and for an exterior cell also its grid
// position and worldspace.
void TESObjectCELL::GetFormDetailedString(char* text, std::uint32_t textSize)
{
    if (IsInteriorCell()) {
        FormatString(text, textSize, g_interiorFormat1824600, GetFormEditorID(), GetFormID());
        return;
    }
    if (worldSpace) {
        FormatString(text, textSize, g_exteriorFormat1824628,
                     GetPersistentBit() ? g_persistentPrefix1824610 : g_emptyText1b58020, GetFormEditorID(),
                     GetFormID(), GetCellX(), GetCellY(), worldSpace->GetFormEditorID(), worldSpace->GetFormID());
    } else {
        FormatString(text, textSize, g_noWorldFormat1824660, GetFormEditorID(), GetFormID(), GetCellX(), GetCellY());
    }
}
