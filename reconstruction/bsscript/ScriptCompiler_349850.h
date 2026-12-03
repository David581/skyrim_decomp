// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ScriptCompiler, ScriptCompiler::OldMessageCompile: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptCompiler::sub_140349870: GUESS(low)
#pragma once

#include <cstdint>

class ScriptCompiler
{
public:
    // sub_140349870: GUESS(low); callee taking four register arguments and two trailing bool arguments
    static void sub_140349870(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag0, bool a_flag1);

    static void OldMessageCompile(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3);
};
