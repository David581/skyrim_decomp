// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function6ab8e0, Function1c8530, Virtual48, Unk_NN, TargetHolder6ab8e0, target, enabled, a_target: GUESS(low); provisional names and shapes
// 0x6ab8e0 TESObjectREFR::Function6ab8e0
#include "TESObjectREFR_6ab8e0.h"

void TESObjectREFR::Function6ab8e0()
{
    TargetHolder6ab8e0* holder = Function1c8530();
    Virtual48(holder->enabled ? holder->target : nullptr);
}
