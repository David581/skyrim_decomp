// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through the merged bsscript/ScriptFunction_14e50c0.h; through the included merged headers also CrashLogger PDB names, 2013 map names and FO4 PDB hints).
// Code origin: the class layout is adapted from the merged unmapped/support/NativeFunctionStub_14acc90.h; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ace80 BSScript::Internal::NativeFunctionStub::GetSourceFilename
// CI hash: 0x14ace80 ?GetSourceFilename@NativeFunctionStub@Internal@BSScript@@UEBAAEBVBSFixedString@@XZ
// sourceName: GUESS(low); the object at 0x33d3a90, which the merged unmapped/support/Obj17c0950.h shows through its exit handler
// NonNullString, BSFixedString: from the included headers, labelled there
// Adapted bodies: none.
#include "NativeFunctionStub_14ace80.h"

// A native function has no source file: every stub gives the same shared text, made on the first call.
const BSFixedString& BSScript::Internal::NativeFunctionStub::GetSourceFilename() const
{
    static const NonNullString sourceName(g_text1b27a1c);
    return sourceName;
}
