// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x349850 ScriptCompiler::OldMessageCompile
// CI hash: 0x349850 ?OldMessageCompile@ScriptCompiler@@SAXPEAX000@Z
// Adapted bodies: none
#include "ScriptCompiler_349850.h"

// The owner ScriptCompiler is taken from the CrashLogger PDB name, since this body uses no member state.
// Forwards its four arguments unchanged to sub_140349870 with a false flag and then a true flag.
void ScriptCompiler::OldMessageCompile(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3)
{
    const bool messageBox = false;
    const bool oldStyle = true;
    sub_140349870(a_arg0, a_arg1, a_arg2, a_arg3, messageBox, oldStyle);
}
