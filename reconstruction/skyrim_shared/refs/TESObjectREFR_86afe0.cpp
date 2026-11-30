// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function86aca0, Function86afe0: GUESS(low); provisional names and shapes
// 0x86afe0 TESObjectREFR::Function86afe0
// CI hash: 0x86afe0 ?Function86afe0@TESObjectREFR@@QEAAMPEAX0@Z
#include "TESObjectREFR_86afe0.h"

// Guess: query the helper for two floats and return the second.
float TESObjectREFR::Function86afe0(void* arg1, void* arg2)
{
    float first = 0.0f;
    float second = 0.0f;
    Function86aca0(arg1, &first, &second, arg2);
    return second;
}

