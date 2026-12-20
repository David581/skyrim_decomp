// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33dd80 IsCasting
// Adapted bodies: none
#include "FreeFunction_33dd80.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the actor is casting.
bool IsCasting(Actor33dd80* ref, MagicItem33dd80* magicItem, void* param2, double* result)
{
    Actor33dd80* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    double value = (actor != nullptr && Function6d6780(actor, nullptr)) ? g_doubleOne33dd80 : 0.0;
    *result = value;
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18395d8, value);
    }
    return true;
}
