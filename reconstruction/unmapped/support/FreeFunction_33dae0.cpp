// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33dae0 GetIsCrimeFaction
// Adapted bodies: none
#include "FreeFunction_33dae0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 1.0 when the actor's crime faction is the requested faction.
bool GetIsCrimeFaction(TESObjectREFR* ref, void* value, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            if (actor->Function67ea40() == value) {
                *result = 1.0;
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839588, *result);
            }
        }
    }
    return true;
}
