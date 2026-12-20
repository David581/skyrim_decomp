// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33c4b0 GetIsCrashLandRequest
// Adapted bodies: none
#include "FreeFunction_33c4b0.h"
#include "../../skyrim_shared/conditions/Script.h"

#include <cmath>

// Reports 1.0 when the actor has a crash-landing request pending.
bool GetIsCrashLandRequest(TESObjectREFR* ref, void*, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            if (actor->Function6a5040() == 2) {
                *result = 1.0;
            }
            if (Script_tls_0x600) {
                if (std::fabs(*result) > g_epsilon) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838c98, actor->Function2f0b30());
                } else {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838cc0, actor->Function2f0b30());
                }
            }
        }
    }
    return true;
}
