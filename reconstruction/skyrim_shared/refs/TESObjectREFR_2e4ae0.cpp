// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESForm: GUESS(low) STANDIN; only the flag fields used here
// 0x2e4ae0 TESObjectREFR::GetTemporarilyPersistent
// CI hash: 0x2e4ae0 ?GetTemporarilyPersistent@TESObjectREFR@@QEBA_NXZ
#include "TESObjectREFR_2e4ae0.h"

bool TESObjectREFR::GetTemporarilyPersistent() const
{
    bool temporary = (formFlags >> 10) & 1u;
    bool persistent = (formGameFlags >> 6) & 1u;
    if (!temporary) {
        return false;
    }
    if (persistent) {
        return false;
    }
    return true;
}
