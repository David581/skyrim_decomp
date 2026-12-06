// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled in the header
// 0x342c80 Script::ApplyCompileData
// Adapted bodies: Script::ApplyCompileData
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::ApplyCompileData body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Script_342c80.h"

void Script::ApplyCompileData(ScriptCompileData* a_compiled)
{
    InitItemImpl();
    if (a_compiled->name.CharCount() == 0) {
        SetDelete(true);
        return;
    }
    if (DiffersFromCompileData(a_compiled)) {
        SetFormEditorID(a_compiled->name.Text());
        header = a_compiled->header;
        SetCompiledCode(header.dataSize, a_compiled->code);
        ClearRefObjects();
        ClearVariables();
        if (header.dataSize) {
            CopyRefObjectList(&a_compiled->refObjects, &refObjects, this);
            CopyVariableList(&a_compiled->variables, &variables, this);
        }
        SetDelete(false);
        SetAltered(true);
    }
}
