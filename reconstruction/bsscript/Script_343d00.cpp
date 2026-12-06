// Source exposure: mixed (community declarations; generated CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x343d00 Script::CompileAndRun_Impl
// CI hash: 0x343d00 ?CompileAndRun_Impl@Script@@QEAAXPEAVScriptCompiler@@W4COMPILER_NAME@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none in this unit; the shared AutoMemContext header names its own.
#include "Script_343d00.h"

void Script::CompileAndRun_Impl(ScriptCompiler* translator, COMPILER_NAME kind, TESObjectREFR* targetRef)
{
    AutoMemContext context(kCompileContext);
    if (translator->Compile(this, targetRef, kind, false) && header.dataSize != 0) {
        if (kind == COMPILER_NAME::kSystemWindowCompiler) {
            g_runningFromConsole_tls_0x600 = true;
        }
        Run(targetRef, nullptr, nullptr, true);
        g_runningFromConsole_tls_0x600 = false;
    }
}
