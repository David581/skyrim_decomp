// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x370bd0 handler_ToggleAnimations
// Adapted bodies: none
#include "FreeFunction_370bd0.h"

// Toggles actor animation processing and prints the updated status when console output is active.
bool handler_ToggleAnimations()
{
    g_processMgr370bd0->ToggleAnimations();
    if (g_consoleShowOutput370bd0) {
        const char* state = g_processMgr370bd0->animationsFlag ? g_strA370bd0 : g_strB370bd0;
        g_consoleLog370bd0->Print(g_fmt370bd0, state);
    }
    return true;
}
