// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x339a00 GetLastHitCritical
// Adapted bodies: none
#include "FreeFunction_339a00.h"

// Writes 1.0 to result when the actor's last hit was critical.
bool GetLastHitCritical(Actor339a00* ref, void* param1, void* param2, double* result)
{
    Actor339a00* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
        if (actor != nullptr && Function6cb820(actor) != nullptr) {
            Process339a00* process = Function6cb820(actor);
            *result = (static_cast<std::uint8_t>(process->hitFlags >> 3) & 1) != 0 ? g_doubleOne339a00 : 0.0;
        }
    }
    return true;
}
