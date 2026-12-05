// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x344620 Script::CopyVariableList
// Adapted bodies: none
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
