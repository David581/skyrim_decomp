// Source exposure: mixed (the New Vegas and Fallout 4 sibling decompilations; merged units of this project; community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the call structure follows the cited siblings; the body below is that of the merged skyrim/ai/TESPackage_499ac0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2997
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_o2.cpp:643
// Adapted bodies: TESPackage::GetOrCreateUseWeaponPackageData from the merged skyrim/ai/TESPackage_499ac0.cpp
// GetOrCreateUseWeaponPackageData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); both siblings call it by this name
// TESPackage, TESPackageData, TESUseWeaponPackageData: from the included headers, labelled there
#pragma once

#include "skyrim/ai/TESPackage_497810.h"
#include "skyrim/ai/TESPackage_680db0.h"

// The data of a use weapon package, made first when the package has none. The game also has this function by itself, at 0x499ac0,
// where the merged TESPackage_499ac0.cpp holds the same body with another view of the package.
inline TESUseWeaponPackageData* TESPackage::GetOrCreateUseWeaponPackageData()
{
    if (!data) {
        data = new TESUseWeaponPackageData();
    }
    return static_cast<TESUseWeaponPackageData*>(data);
}
