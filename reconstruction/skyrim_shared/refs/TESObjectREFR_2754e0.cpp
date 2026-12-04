// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2754e0, Function2e7560, Function300310, Function3002f0, RefState2754e0, RefStateData2754e0, data, scale, tuning: GUESS(low); provisional names and shapes
// 0x2754e0 TESObjectREFR::Function2754e0
#include "TESObjectREFR_2754e0.h"

void TESObjectREFR::Function2754e0()
{
    if (Function300310()) {
        Function3002f0(false);
    }
    if (RefState2754e0* state = Function2e7560()) {
        state->scale = -1.0f;
        state->data->tuning = 1.0f;
    }
}
