// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the step order follows the sibling body cited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x342fd0 Script::TakeCompiledScript
// CI hash: 0x342fd0 ?TakeCompiledScript@Script@@QEAAXPEAV1@@Z
// Adapted bodies: Script::TakeCompiledScript follows the step order of the copying body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:407 (CC0-1.0); no name taken from it. The header's TESForm::IsInitialized follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:330 (MIT); that body was not opened. The shared MemoryManager header names its own.
#include "Script_342fd0.h"

void Script::TakeCompiledScript(Script* origin)
{
    if (!origin) {
        return;
    }
    header = origin->header;
    header.variableCount = 0;
    SetCompiledData(header.dataSize, origin->data);
    ReleaseReferencedObjects();
    CopyReferencedObjectList(&origin->refObjects, &refObjects, this);
    ReleaseVariables();
    CopyVariableList(&origin->variables, &variables, this);
    if (origin->text) {
        AssignText(origin->text);
    } else {
        if (text) {
            FreeScriptBlock(text);
        }
        text = nullptr;
    }
    SetInitialized(origin->IsInitialized());
}
