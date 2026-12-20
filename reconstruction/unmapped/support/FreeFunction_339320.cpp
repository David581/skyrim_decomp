// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x339320 GetDialogueEmotionValue
// Adapted bodies: none
#include "FreeFunction_339320.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes the actor's dialogue emotion value to result.
bool GetDialogueEmotionValue(Actor339320* ref, void* param1, void* param2, double* result)
{
    Actor339320* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    double value = 0.0;
    if (actor != nullptr) {
        value = actor->Slot10C();
        *result = value;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18380a0, value);
    }
    return true;
}
