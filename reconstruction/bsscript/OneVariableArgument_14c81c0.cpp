// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c81c0 BSScript::Internal::OneVariableArgument::operator()
// CI hash: 0x14c81c0 ??ROneVariableArgument@Internal@BSScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "OneVariableArgument_14c81c0.h"

// Makes the value the only argument of the call. Always returns true.
bool BSScript::Internal::OneVariableArgument::operator()(BSScrapArray<Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 1);
    ScriptValues(a_dst)[0] = variable;
    return true;
}
