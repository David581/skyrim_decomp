// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f700 IsStaggered
// Adapted bodies: none
#include "FreeFunction_33f700.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the actor is staggered.
bool IsStaggered(Actor33f700* ref, void* param1, void* param2, double* result)
{
    Actor33f700* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    double value = 0.0;
    if (actor != nullptr && (static_cast<std::uint8_t>(actor->flags >> 0xD) & 1) != 0) {
        value = g_doubleOne33f700;
        *result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839a70, value);
    }
    return true;
}
