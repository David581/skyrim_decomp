// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x340140 IsUnlockedDoor
// Adapted bodies: none
#include "FreeFunction_340140.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the door reference is not locked.
bool IsUnlockedDoor(Ref340140* ref, void* param1, void* param2, double* result)
{
    *result = 0.0;
    if (ref != nullptr && ref->baseForm->formType == 0x1D) {
        Lock340140* lock = Function301360(ref);
        *result          = (lock != nullptr && (lock->flags & 1) != 0) ? 0.0 : g_doubleOne340140;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839c38, *result);
    }
    return true;
}
