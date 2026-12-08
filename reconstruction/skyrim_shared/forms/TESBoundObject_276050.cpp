// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESBoundObject: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function276050, Function1df750, Function1eb3f0, Function2eeb70, TESObjectREFR, a_ref: GUESS(low); provisional names and shapes
// 0x276050 TESBoundObject::Function276050
#include "TESBoundObject_276050.h"

void TESBoundObject::Function276050(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->Function2eeb70()) {
        return;
    }
    if (Function1df750(a_ref)) {
        return;
    }
    Function1eb3f0();
}
