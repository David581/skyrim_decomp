// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33cae0 CanPayCrimeGold
// Adapted bodies: none
#include "FreeFunction_33cae0.h"

// Checks whether the player has enough gold to pay the actor's or specified faction's crime bounty.
bool CanPayCrimeGold(Actor33cae0* ref, void* faction, void*, double& result)
{
    result = 0.0;
    if (ref) {
        Actor33cae0* actor = (ref->formType == 0x3E) ? ref : nullptr;
        if (actor) {
            const std::uint32_t gold = g_player33cae0->GetGoldAmount();
            if (!faction) {
                faction = actor->GetCrimeFaction();
            }
            if (gold >= g_player33cae0->GetCrimeGold(faction)) {
                result = 1.0;
            }
        }
        if (g_consoleShowOutput33cae0) {
            g_consoleLog33cae0->Print(g_fmt33cae0, result);
        }
    }
    return true;
}
