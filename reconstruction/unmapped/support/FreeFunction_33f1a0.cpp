// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f1a0 IsWeaponOut
// Adapted bodies: none
#include "FreeFunction_33f1a0.h"

// Reports whether the actor has a weapon drawn.
bool IsWeaponOut(Actor33f1a0* ref, void*, void*, double* result)
{
    double       value;
    Actor33f1a0* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    if (actor != nullptr && (actor->unkCC & 0xE0) >= 0x60) {
        if (Function6ca140(actor, false) != nullptr || Function6ca140(actor, true) != nullptr) {
            value = 2.0;
            *result = 2.0;
        } else if (actor->unk1D0 == nullptr && actor->unk1C8 == nullptr) {
            value = 1.0;
            *result = 1.0;
        } else {
            *result = 0.0;
            value = 0.0;
        }
    } else {
        value = 0.0;
    }
    if (Function33f1a0_tls_0x600) {
        g_sink31dfb70->Print(k_fmt1839938, value);
    }
    return true;
}
