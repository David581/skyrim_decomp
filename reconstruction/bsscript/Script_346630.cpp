// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loop shape follows the sibling body cited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x346630 Script::ReleaseVariables
// CI hash: 0x346630 ?ReleaseVariables@Script@@QEAAXXZ
// Adapted bodies: the loop of Script::ReleaseVariables is adapted from the variable list clearing body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (CC0-1.0); no name taken from it
#include "Script_346630.h"

// Deletes every variable description and empties the list.
void Script::ReleaseVariables()
{
    BSSimpleList<ScriptVariable*>* list = VariableList();
    while (list && !list->HoldsNothing()) {
        delete list->value;
        list->DropHead();
    }
}
