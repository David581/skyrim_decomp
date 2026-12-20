// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x330730 GetSecondsPassed
// Adapted bodies: none
#include "FreeFunction_330730.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes the seconds passed to result.
bool GetSecondsPassed(void*, Obj330730* obj, void*, double* result)
{
    double value;
    if (obj != nullptr && obj->enabled != 0 && obj->seconds > 0.0f) {
        value = obj->seconds;
        *result = value;
    } else {
        value = g_floatDefault330730;
        *result = value;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836e00, value);
    }
    return true;
}
