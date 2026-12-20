// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33b080 IsFurnitureAnimType
// Adapted bodies: none
#include "FreeFunction_33b080.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 1.0 when the actor's furniture animation type equals the requested type.
bool IsFurnitureAnimType(TESObjectREFR* ref, std::int64_t animType, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            if (actor->Function69ff50() == static_cast<std::int32_t>(animType)) {
                *result = 1.0;
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18386e8, *result);
            }
        }
    }
    return true;
}
