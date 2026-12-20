// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x32ff40 GetDestructionStage
// Adapted bodies: none
#include "FreeFunction_32ff40.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes the destruction stage to result, or -1.0 when there is no reference.
bool GetDestructionStage(Obj32ff40* ref, void*, void*, double* result)
{
    double value = g_doubleMinusOne;
    *result = -1.0;
    if (ref != nullptr) {
        value = Function1d5580(ref);
        *result = value;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18381d0, value);
    }
    return true;
}
