// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; an FO4 PDB name via the shared AutoMemContext header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled in the header
// 0x3437a0 Script::CreateLocalList
// Adapted bodies: Script::CreateLocalList; AutoMemContext comes from the shared header, which carries its own credit
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::CreateLocalList body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Script_3437a0.h"
#include "../bscore/AutoMemContext.h"

BSSimpleList<ScriptLocalValue*>* Script::CreateLocalList()
{
    AutoMemContext context(0x16);
    auto* locals = new BSSimpleList<ScriptLocalValue*>;
    for (auto* entry = &variables.head; entry && entry->value;) {
        ScriptVariable* variable = entry->value;
        entry = entry->link;
        locals->Append(new ScriptLocalValue(variable->local));
    }
    return locals;
}
