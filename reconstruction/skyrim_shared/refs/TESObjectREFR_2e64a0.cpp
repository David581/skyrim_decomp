// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2e64a0, Function616dc0, Function170940, g_Manager2e64a0, Manager2e64a0, ExtraDataList, extraList, a_flags, a_mask: GUESS(low); provisional names and shapes
// 0x2e64a0 TESObjectREFR::Function2e64a0
#include "TESObjectREFR_2e64a0.h"

bool TESObjectREFR::Function2e64a0()
{
    bool lhs = g_Manager2e64a0->Function616dc0(this, 0x400000);
    bool rhs = extraList.Function170940(8);
    if (lhs) {
        return !rhs;
    }
    return rhs;
}
