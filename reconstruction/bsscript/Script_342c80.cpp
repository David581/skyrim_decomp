// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x342c80 Script::ApplyCompileData
// Adapted bodies: none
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
