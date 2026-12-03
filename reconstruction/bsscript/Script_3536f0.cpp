// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3536f0 Script::Autosave
// CI hash: 0x3536f0 ?Autosave@Script@@SA_NXZ
// Adapted bodies: none
#include "Script_3536f0.h"

// Calls NotifyTarget with the global target pointer when the global enable flag is set,
// then returns true.
bool Script::Autosave()
{
    if (g_autosaveEnabled) {
        NotifyTarget(g_autosaveTarget, 0xF0000040u);
    }
    return true;
}
