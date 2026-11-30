// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// MagicTarget, BGSKeyword, GetMagicTarget, HasMagicEffectWithKeyword: GUESS(low); provisional names and shapes
// 0x2e6670 TESObjectREFR::HasEffectKeyword
// CI hash: 0x2e6670 ?HasEffectKeyword@TESObjectREFR@@QEAA_NPEAVBGSKeyword@@@Z
#include "TESObjectREFR_2e6670.h"

bool TESObjectREFR::HasEffectKeyword(BGSKeyword* keyword)
{
    MagicTarget* target = GetMagicTarget();
    if (target) {
        return target->HasMagicEffectWithKeyword(keyword, false);
    }
    return false;
}

