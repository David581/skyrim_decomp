// Source exposure: mixed (pinned image listing, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49e750 TESPackage::GetLocationRadius
// Adapted bodies: none
#include "TESPackage_49e750.h"

// Picks the location the package data block keeps for this package type and asks it for its radius.
std::uint32_t TESPackage::GetLocationRadius()
{
    PackageLocation* location = nullptr;
    if (data) {
        const PACKAGE_PROCEDURE_TYPE type = packData.packType;
        if (type == PACKAGE_PROCEDURE_TYPE::kDialogue || type == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
            location = static_cast<PackageDataLocationAt18*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kEat) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kEscort) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kAmbush) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kUseItemAt) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kFollow) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kUseWeapon) {
            location = static_cast<PackageDataLocationAt10*>(data)->location;
        }
    }
    if (location) {
        return location->Function4a55e0();
    }
    return 0;
}
