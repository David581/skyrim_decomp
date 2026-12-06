// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x866ab0 TESObjectREFR::Function866ab0
// Adapted bodies: none
#include "TESObjectREFR_866ab0.h"

float TESObjectREFR::Function866ab0(std::uint32_t slot, float extra)
{
    float base = BaseRating8669a0(slot);
    if (extra == -1.0f) {
        extra = WeaponRating866b20(GetEquippedWeapon6ca140(false));
    }
    float total = extra * 0.75f + base;
    float result = 0.0f;
    if (total > 0.0f) {
        result = total;
    }
    return result;
}
