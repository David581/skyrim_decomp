// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: EXE_RTTI; stand-in with no members
// TESObjectREFR::BaseRating8669a0, TESObjectREFR::WeaponRating866b20, TESObjectREFR::GetEquippedWeapon6ca140, TESObjectREFR::Function866ab0, WeaponHandle: GUESS(low)
#pragma once

#include <cstdint>

class WeaponHandle;

class TESObjectREFR
{
public:
    // Rating of the reference itself, for a caller-chosen slot.
    float BaseRating8669a0(std::uint32_t slot);
    // Rating contributed by a weapon.
    float WeaponRating866b20(WeaponHandle* weapon);
    WeaponHandle* GetEquippedWeapon6ca140(bool leftHand);

    // Base rating plus a weighted extra; a sentinel extra is replaced by the equipped weapon's rating. Never negative.
    float Function866ab0(std::uint32_t slot, float extra);  // compared: 0x866ab0
};
