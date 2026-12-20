// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3387c0 GetTimeDead
// Adapted bodies: none
#include "FreeFunction_3387c0.h"

// Writes the time since the actor died to result.
bool GetTimeDead(Actor3387c0* ref, void* param1, void* param2, double* result)
{
    Actor3387c0* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
        if (actor != nullptr && actor->process != nullptr) {
            const float deathTime = Function6eab00(actor->process);
            if (deathTime > 0.0f) {
                *result = static_cast<float>(Function646040(g_timer21a05d0)) - deathTime;
            }
        }
    }
    return true;
}
