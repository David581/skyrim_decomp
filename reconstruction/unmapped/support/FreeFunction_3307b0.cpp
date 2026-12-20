// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3307b0 IsUnique
// Adapted bodies: none
#include "FreeFunction_3307b0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the actor's base form is flagged unique.
bool IsUnique(Actor3307b0* ref, void* param1, void* param2, double* result)
{
    Actor3307b0* actor = nullptr;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    *result = 0.0;
    double value = 0.0;
    if (actor != nullptr && (static_cast<std::uint8_t>(actor->baseForm->flags >> 5) & 1) != 0) {
        value = g_doubleOne3307b0;
        *result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836e78, value);
    }
    return true;
}
