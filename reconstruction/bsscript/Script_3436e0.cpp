// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; declarations from labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3436e0 Script::MakeLocals
// Script::MakeLocals, ScriptLocals::ScriptLocals: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); bodies adapted, names not taken from it
// CI hash: 0x3436e0 ?MakeLocals@Script@@QEAAPEAVScriptLocals@@XZ
// Adapted bodies: Script::MakeLocals is adapted from the locals creating body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:698 (CC0-1.0), and the header's ScriptLocals constructor from the constructor body at tesscript.cpp:213 of the same sibling (CC0-1.0); no name taken from them; the shared headers name their own
#include "Script_3436e0.h"

// Creates a fresh set of locals for this script with its own copy of the variable list.
ScriptLocals* Script::MakeLocals()
{
    AutoMemContext context(kScriptLocalsMemContext);
    ScriptLocals* locals = new ScriptLocals;
    locals->localList = BuildLocalList();
    locals->masterScript = this;
    return locals;
}
