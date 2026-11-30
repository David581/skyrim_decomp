// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb40, BSFixedString, RefStringHolder2eeb40: GUESS(low); provisional names and shapes
// 0x2eeb40 TESObjectREFR::Function2eeb40
// CI hash: 0x2eeb40 ?Function2eeb40@TESObjectREFR@@QEAAXXZ
#include "TESObjectREFR_2eeb40.h"

// Guess: if the optional holder exists, query the string it owns.
void TESObjectREFR::Function2eeb40()
{
    auto* holder = Function2eebe0();
    if (holder) {
        holder->string.HasValue();
    }
}
