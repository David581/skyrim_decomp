// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb70, RefHolder2eeb70: GUESS(low); provisional names and shapes
// 0x2eeb70 TESObjectREFR::Function2eeb70
// CI hash: 0x2eeb70 ?Function2eeb70@TESObjectREFR@@QEAAXXZ
#include "TESObjectREFR_2eeb70.h"

// Guess: if the optional holder exists, dispatch its fifth virtual slot.
void TESObjectREFR::Function2eeb70()
{
    auto* holder = Function2eebe0();
    if (holder) {
        holder->Unk_4();
    }
}
