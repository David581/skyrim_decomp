// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x370b60 handler_ToggleMovement
// Adapted bodies: none
#include "FreeFunction_370b60.h"

// Toggles actor movement processing and prints the updated status when console output is active.
bool handler_ToggleMovement()
{
    g_processMgr370b60->ToggleMovement();
    if (g_consoleShowOutput370b60) {
        const char* state = g_processMgr370b60->movementFlag ? g_strA370b60 : g_strB370b60;
        g_consoleLog370b60->Print(g_fmt370b60, state);
    }
    return true;
}
