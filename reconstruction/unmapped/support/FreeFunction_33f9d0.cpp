// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f9d0 GetAllowWorldInteractions
// Adapted bodies: none
#include "FreeFunction_33f9d0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 0.0 when the actor restricts world interactions, else 1.0.
bool GetAllowWorldInteractions(TESObjectREFR* ref, void*, void*, double* result)
{
    double value = g_doubleOne;
    *result = 1.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            value = actor->Function674970(9) ? 0.0 : g_doubleOne;
            *result = value;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839af0, value);
    }
    return true;
}
