// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x349810 ScriptCompiler::MessageBoxCompile
// CI hash: 0x349810 ?MessageBoxCompile@ScriptCompiler@@SAXPEAX000@Z
// Adapted bodies: none
#include "ScriptCompiler_349810.h"

// The owner ScriptCompiler is taken from the CrashLogger PDB name, since this body uses no member state.
// Forwards its four arguments unchanged to sub_140349870 with a true flag and then a false flag.
void ScriptCompiler::MessageBoxCompile(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3)
{
    const bool messageBox = true;
    const bool oldStyle = false;
    sub_140349870(a_arg0, a_arg1, a_arg2, a_arg3, messageBox, oldStyle);
}
