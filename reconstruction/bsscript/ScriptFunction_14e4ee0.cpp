// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through the merged bsscript/ScriptFunction_14e50c0.h; through the included merged headers also CrashLogger PDB names, 2013 map names and FO4 PDB hints).
// Code origin: the class layouts are adapted from the merged bsscript/ScriptFunction_14e50c0.h; the constructor follows the merged unmapped/support/FunctionDescription_14e2c80.cpp; the default file name is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e4ee0 BSScript::Internal::ScriptFunction::CreationParameters::GetDefaultSourceFilename
// CI hash: 0x14e4ee0 ?GetDefaultSourceFilename@CreationParameters@ScriptFunction@Internal@BSScript@@SAAEBVNonNullString@@XZ
// 0x14e4f80 BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters
// CI hash: 0x14e4f80 ??0CreationParameters@ScriptFunction@Internal@BSScript@@QEAA@XZ
// defaultName: GUESS(low); the object at 0x33d3c00, which the merged unmapped/support/Obj17c0b60.h shows through its exit handler
// Adapted bodies: FunctionDescription_14e2c80::FunctionDescription_14e2c80 from this repository (unmapped/support/FunctionDescription_14e2c80.cpp, CC0-1.0).
#include "ScriptFunction_14e4ee0.h"

// Makes the shared name on the first call.
const NonNullString& BSScript::Internal::ScriptFunction::CreationParameters::GetDefaultSourceFilename()
{
    static const NonNullString defaultName(g_text18c44e8);
    return defaultName;
}

// An unnamed function without a result type, variables or instructions. The kind of function and the user flags are left unset.
BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters() :
    kRetType(TypeInfo::kNone),
    bStatic(false),
    sSourceFilename(GetDefaultSourceFilename())
{
}
