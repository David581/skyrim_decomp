// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x339270 native_GetDialogueEmotion
// Adapted bodies: none
#include "FreeFunction_339270.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports the actor's dialogue emotion, or -1.0 when its flag is clear.
bool native_GetDialogueEmotion(Ref339270* ref, void*, void*, double* result)
{
    Actor339270* actor = nullptr;
    *result = 0.0;
    if (ref) {
        actor = (ref->formType == 0x3E) ? static_cast<Actor339270*>(ref) : nullptr;
    }
    double value = 0.0;
    if (actor) {
        value = static_cast<double>(actor->GetDialogueEmotion());
        *result = value;
        std::uint8_t topBits = static_cast<std::uint8_t>(actor->boolBits >> 29);
        if (!(topBits & 1)) {
            value = g_doubleMinusOne;
            *result = -1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838088, value);
    }
    return true;
}
