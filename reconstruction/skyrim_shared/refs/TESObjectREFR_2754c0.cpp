// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2754c0, Function2e7560, RefFloat2754c0: GUESS(low); provisional names and shapes
// 0x2754c0 TESObjectREFR::Function2754c0
// CI hash: 0x2754c0 ?Function2754c0@TESObjectREFR@@QEAAXXZ
#include "TESObjectREFR_2754c0.h"

// Guess: fetch an optional helper object and set its float field to one.
void TESObjectREFR::Function2754c0()
{
    if (auto* value = Function2e7560()) {
        value->value = 1.0f;
    }
}
