// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33dbf0 IsEnteringInteractionQuick
// Adapted bodies: none
#include "FreeFunction_33dbf0.h"

// Writes 1.0 to result when the actor is in an entering interaction state.
bool IsEnteringInteractionQuick(ActorInteraction* ref, void*, void*, double* result)
{
    if (ref != nullptr) {
        ActorInteraction* actor = ref->formType == 0x3E ? ref : nullptr;
        if (actor != nullptr && Function679300(actor)) {
            const std::uint32_t state = (actor->stateBits >> 14) & 0xF;
            if (state > 0) {
                if (state <= 3) {
                    *result = 1.0;
                } else if (state - 5 <= 2) {
                    *result = 1.0;
                }
            }
        }
    }
    return true;
}
