// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33cc60 GetCrimeGoldNonviolent
// Adapted bodies: none
#include "FreeFunction_33cc60.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports the non-violent bounty owed to a faction, or to the actor's crime faction.
bool GetCrimeGoldNonviolent(TESObjectREFR* ref, void* faction, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        double value = 0.0;
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            std::uint32_t gold;
            if (faction) {
                gold = g_goldSource->GetGoldNonviolent(faction);
            } else {
                void* crimeFaction = actor->Function67ea40();
                gold = g_goldSource->GetGoldNonviolent(crimeFaction);
            }
            value = static_cast<double>(gold);
            *result = value;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838e80, value);
        }
    }
    return true;
}
