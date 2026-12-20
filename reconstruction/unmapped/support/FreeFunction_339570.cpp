// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x339570 GetPlayerTeammate
// Adapted bodies: none
#include "FreeFunction_339570.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the actor is the player's teammate.
bool GetPlayerTeammate(Actor339570* ref, void* param1, void* param2, double* result)
{
    Actor339570* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    if (actor != nullptr) {
        double value = 0.0;
        if ((static_cast<std::uint8_t>(actor->flags >> 0x1A) & 1) != 0) {
            value = g_doubleOne339570;
            *result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838128, static_cast<std::int32_t>(value));
        }
    }
    return true;
}
