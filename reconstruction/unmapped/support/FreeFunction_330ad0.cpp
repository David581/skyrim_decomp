// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x330ad0 GetBaseActorValue
// Adapted bodies: none
#include "FreeFunction_330ad0.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports the base value of an actor value.
bool GetBaseActorValue(Ref330ad0* ref, std::int64_t actorValue, void*, double* result)
{
    if (ref) {
        Actor330ad0* actor = (ref->formType == 0x3E) ? static_cast<Actor330ad0*>(ref) : nullptr;
        if (actor) {
            double value = static_cast<double>(actor->avOwner.Slot03(static_cast<std::uint32_t>(actorValue)));
            *result = value;
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836e90, Function4430e0(static_cast<std::uint32_t>(actorValue)), value);
            }
        }
    }
    return true;
}
