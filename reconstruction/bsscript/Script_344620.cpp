// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled in the header
// 0x344620 Script::CopyVariableList
// Adapted bodies: Script::CopyVariableList
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::CopyVariableList body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Script_344620.h"

void Script::CopyVariableList(BSSimpleList<ScriptVariable*>* a_from, BSSimpleList<ScriptVariable*>* a_to, Script*)
{
    if (!a_to) {
        return;
    }
    for (auto* entry = &a_from->head; entry; entry = entry->link) {
        if (BSSimpleList<ScriptVariable*>::IsBare(entry)) {
            return;
        }
        a_to->Append(new ScriptVariable(*entry->value));
    }
}
