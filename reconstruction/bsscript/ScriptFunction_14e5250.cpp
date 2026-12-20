// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e5250 BSScript::Internal::ScriptFunction::~ScriptFunction
// CI hash: 0x14e5250 ??1ScriptFunction@Internal@BSScript@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSScript__Internal__ScriptFunction::sub_14128F260 at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "ScriptFunction_14e5250.h"

// Destroys the members at 0x78, 0x68, 0x60, 0x48, 0x30 and 0x20 and the ones before them, then hands over to BSScript::IFunction.
BSScript::Internal::ScriptFunction::~ScriptFunction()
{
}
