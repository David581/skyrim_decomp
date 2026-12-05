// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x3437a0 Script::CreateLocalList
// Adapted bodies: none; AutoMemContext comes from the shared header, which carries its own credit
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
