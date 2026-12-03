// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x34e370 Script::ToggleMotionBlur
// CI hash: 0x34e370 ?ToggleMotionBlur@Script@@SA_NPEAX_KPEAVScriptObject@@@Z
// Adapted bodies: none
#include "Script_34e370.h"

// Takes the handle from the third argument when that argument is non-null, passes a non-null handle
// to HandleCallee, and always returns true. The owner is the file's class, from the CrashLogger name;
// the code uses no member of Script, so the function is static.
bool Script::ToggleMotionBlur(void* a_unk00, std::uint64_t a_unk08, ScriptObject* a_obj)
{
    if (a_obj) {
        void* handle = a_obj->GetHandle();
        if (handle) {
            HandleCallee(handle);
        }
    }
    return true;
}
