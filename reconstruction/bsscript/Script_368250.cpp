// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x368250 Script::ServeTimeFunction
// CI hash: 0x368250 ?ServeTimeFunction@Script@@SA_NXZ
// Adapted bodies: none
#include "Script_368250.h"

// Calls the virtual at byte offset 0x5d0 of the global object and returns true.
// The name and class come from the CrashLogger PDB; the function does not use an object of its own.
bool Script::ServeTimeFunction()
{
    g_serveTimeCallee->Slot186();
    return true;
}
