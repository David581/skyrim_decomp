// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSExtraDataList, gBase301db0A, gBase301db0B, Function16a640: GUESS(low); provisional names and shapes
// 0x301db0 TESObjectREFR::Function301db0
// CI hash: 0x301db0 ?Function301db0@TESObjectREFR@@QEAAXPEAV1@@Z
#include "TESObjectREFR_301db0.h"

// Guess: callers outside the two known base forms are ignored; forward the rest.
void TESObjectREFR::Function301db0(TESObjectREFR* other)
{
    if (other && other->objectReference != gBase301db0A
        && other->objectReference != gBase301db0B) {
        return;
    }
    if (this != other) {
        extraList.Function16a640(other);
    }
}
