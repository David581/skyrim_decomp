// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3393a0 GetFactionRelation
// Adapted bodies: none
#include "FreeFunction_3393a0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports the faction relation between two actors.
bool GetFactionRelation(TESObjectREFR* ref, TESObjectREFR* other, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            Actor* target = nullptr;
            if (other) {
                target = (other->formType == 0x3E) ? static_cast<Actor*>(other) : nullptr;
            }
            double value = 0.0;
            if (target) {
                value = static_cast<double>(static_cast<float>(actor->Function69ca50(target)));
                *result = value;
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18380f0, static_cast<std::int64_t>(value));
            }
        }
    }
    return true;
}
