// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x349830 ScriptCompiler::MessageCompile
// CI hash: 0x349830 ?MessageCompile@ScriptCompiler@@SAXPEAX000@Z
// Adapted bodies: none
#include "ScriptCompiler_349830.h"

// The owner ScriptCompiler is taken from the CrashLogger PDB name, since this body uses no member state.
// Forwards its four arguments unchanged to sub_140349870 with two false flags.
void ScriptCompiler::MessageCompile(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3)
{
    const bool messageBox = false;
    const bool oldStyle = false;
    sub_140349870(a_arg0, a_arg1, a_arg2, a_arg3, messageBox, oldStyle);
}
