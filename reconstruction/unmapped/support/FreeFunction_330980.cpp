// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x330980 GetActorValuePercent
// Adapted bodies: none
#include "FreeFunction_330980.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes the actor value percentage to result.
bool GetActorValuePercent(Actor330980* ref, void* param1, void* param2, double* result)
{
    Actor330980* actor = ref != nullptr ? (ref->formType == 0x3E ? ref : nullptr) : nullptr;
    *result = 0.0;
    double value = 0.0;
    if (actor != nullptr) {
        value = Function679a00(actor);
        *result = value;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836e58, value);
    }
    return true;
}
