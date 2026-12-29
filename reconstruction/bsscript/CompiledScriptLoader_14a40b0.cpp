// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_o2.cpp:635
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a40b0 BSScript::CompiledScriptLoader::CompiledScriptLoader
// CI hash: 0x14a40b0 ??0CompiledScriptLoader@BSScript@@QEAA@AEAVErrorLogger@1@_N1@Z
// Adapted bodies: BSScript::CompiledScriptLoader::CompiledScriptLoader, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_o2.cpp (CC0-1.0).
#include "CompiledScriptLoader_14a40b0.h"

// Remembers the logger and which optional parts of a script are to be read.
BSScript::CompiledScriptLoader::CompiledScriptLoader(ErrorLogger& a_errorHandler, bool a_loadDebugInfo, bool a_loadDocStrings) :
    rErrorHandler(a_errorHandler),
    ucFileMajorVersion(0),
    ucFileMinorVersion(0),
    ucLoadFlags(0)
{
    if (a_loadDebugInfo) {
        ucLoadFlags |= kLoadDebugInfo;
    }
    if (a_loadDocStrings) {
        ucLoadFlags |= kLoadDocStrings;
    }
}
