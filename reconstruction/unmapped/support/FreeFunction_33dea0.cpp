// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33dea0 HasTwoHandedWeaponEquipped
// Adapted bodies: none
#include "FreeFunction_33dea0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 1.0 when the actor holds a two-handed weapon.
bool HasTwoHandedWeaponEquipped(TESObjectREFR* ref, void*, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
        if (actor && actor->currentProcess) {
            TESForm** slot = actor->currentProcess->Function720660(0);
            if (slot && *slot && (*slot)->formType == 0x29) {
                std::uint8_t type = (*slot)->weaponType;
                *result = (static_cast<std::uint8_t>(type - 5) <= 2 || type == 9) ? g_doubleOne : 0.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839608, *result);
    }
    return true;
}
