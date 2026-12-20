// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33ffb0 GetLightLevel
// Adapted bodies: none
#include "FreeFunction_33ffb0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes the actor's light level to result.
bool GetLightLevel(Actor33ffb0* ref, void* param1, void* param2, double* result)
{
    Actor33ffb0* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    double value = 0.0;
    if (actor != nullptr) {
        value = Function6a4030(actor);
        *result = value;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839bf8, value);
    }
    return true;
}
