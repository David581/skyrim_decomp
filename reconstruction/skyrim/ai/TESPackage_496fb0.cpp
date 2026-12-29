// Source exposure: mixed (names and declarations from main's TESPackage_49c240.h; the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESPackage::CopyAllFlags.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x496fb0 TESPackage::CopyAllFlags
// CI hash: 0x496fb0 ?CopyAllFlags@TESPackage@@QEAAXPEBV1@@Z
// TESPackage::CopyAllFlags, a_other: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name as declared in skyrim/ai/TESPackage_680db0.h, the body adapted from the file named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:879
// Adapted bodies: TESPackage::CopyAllFlags, from src/f4staging/f4blk_140710000_7_o2.cpp (0x1407179d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_496fb0.h"

// Copies the behavior flags, most option flags, the combat style and the speed from another package. A flag that forbids
// something is copied as a permission: kNoCombatAlertBit and, a guess, bit 28; the sibling body has helpers of its own for
// inverted flags and uses them for the same two.
void TESPackage::CopyAllFlags(const TESPackage* a_other)
{
    SetBehaviorFlag(0, a_other->HasBehaviorFlag(0));
    SetBehaviorFlag(1, a_other->HasBehaviorFlag(1));
    SetBehaviorFlag(2, a_other->HasBehaviorFlag(2));
    SetBehaviorFlag(3, a_other->HasBehaviorFlag(3));
    SetBehaviorFlag(4, a_other->HasBehaviorFlag(4));
    SetBehaviorFlag(5, a_other->HasBehaviorFlag(5));
    SetBehaviorFlag(6, a_other->HasBehaviorFlag(6));
    SetBehaviorFlag(7, a_other->HasBehaviorFlag(7));
    SetBehaviorFlag(8, a_other->HasBehaviorFlag(8));
    SetBehaviorFlag(9, a_other->HasBehaviorFlag(9));
    SetPackFlag(kWeaponDrawnBit, a_other->HasPackFlag(kWeaponDrawnBit));
    SetPackFlag(kIgnoreCombatBit, a_other->HasPackFlag(kIgnoreCombatBit));
    SetPackFlag(kWeaponsUnequippedBit, a_other->HasPackFlag(kWeaponsUnequippedBit));
    SetPackFlag(kPreferredSpeedBit, a_other->HasPackFlag(kPreferredSpeedBit));
    SetPackFlag(kAlwaysSneakBit, a_other->HasPackFlag(kAlwaysSneakBit));
    SetAllows(kNoCombatAlertBit, a_other->Allows(kNoCombatAlertBit));
    combatStyle = a_other->combatStyle;
    SetPackFlag(26, a_other->HasPackFlag(26));
    SetPackFlag(22, a_other->HasPackFlag(22));
    SetPackFlag(19, a_other->HasPackFlag(19));
    SetPackFlag(kAllowSwimmingBit, a_other->HasPackFlag(kAllowSwimmingBit));
    SetAllows(28, a_other->Allows(28));
    SetPackFlag(kWearSleepOutfitBit, a_other->HasPackFlag(kWearSleepOutfitBit));
    packData.maxSpeed = a_other->packData.maxSpeed;
}
