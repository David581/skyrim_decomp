// Source exposure: mixed (community declarations; the New Vegas and Fallout 4 sibling decompilations; the pinned image listing; the headers named in TESPackage_497e90.h).
// Code origin: adapted from the New Vegas sibling function; types and callees from the merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x497e90 TESPackage::SetPackageSecondLocation
// Adapted bodies: TESPackage::SetPackageSecondLocation, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2997 (CC0-1.0); its last case checked against the Fallout 4 sibling
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2997
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_o2.cpp:643
#include "TESPackage_497e90.h"

// Gives the data of the package's kind a copy of the second place; without a place the data's own one is deleted.
// Kinds without a second place are left alone.
void TESPackage::SetPackageSecondLocation(const PackageLocation* a_location)
{
    if (packData.packType == kDialogue || packData.packType == kInGameDialogue) {
        TESDialoguePackageData* pdata = static_cast<TESDialoguePackageData*>(data);
        if (!pdata) {
            pdata = new TESDialoguePackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->pTargetLocation;
            pdata->pTargetLocation = nullptr;
        } else {
            if (!pdata->pTargetLocation) {
                pdata->pTargetLocation = new PackageLocation();
            }
            pdata->pTargetLocation->Copy(*a_location, false);
        }
    } else if (packData.packType == kEat) {
        TESEatPackageData* pdata = static_cast<TESEatPackageData*>(data);
        if (!pdata) {
            pdata = new TESEatPackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->location;
            pdata->location = nullptr;
        } else {
            if (!pdata->location) {
                pdata->location = new PackageLocation();
            }
            pdata->location->Copy(*a_location, false);
        }
    } else if (packData.packType == kEscort) {
        TESEscortPackageData* pdata = static_cast<TESEscortPackageData*>(data);
        if (!pdata) {
            pdata = new TESEscortPackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->pSearchLocation;
            pdata->pSearchLocation = nullptr;
        } else {
            if (!pdata->pSearchLocation) {
                pdata->pSearchLocation = new PackageLocation();
            }
            pdata->pSearchLocation->Copy(*a_location, false);
        }
    } else if (packData.packType == kAmbush) {
        TESAmbushPackageData* pdata = static_cast<TESAmbushPackageData*>(data);
        if (!pdata) {
            pdata = new TESAmbushPackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->location;
            pdata->location = nullptr;
        } else {
            if (!pdata->location) {
                pdata->location = new PackageLocation();
            }
            pdata->location->Copy(*a_location, false);
        }
    } else if (packData.packType == kFollow) {
        TESFollowPackageData* pdata = static_cast<TESFollowPackageData*>(data);
        if (!pdata) {
            pdata = new TESFollowPackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->location;
            pdata->location = nullptr;
        } else {
            if (!pdata->location) {
                pdata->location = new PackageLocation();
            }
            pdata->location->Copy(*a_location, false);
        }
    } else if (packData.packType == kUseItemAt) {
        TESUseItemPackageData* pdata = static_cast<TESUseItemPackageData*>(data);
        if (!pdata) {
            pdata = new TESUseItemPackageData();
            data = pdata;
        }
        if (!a_location) {
            delete pdata->searchLocation;
            pdata->searchLocation = nullptr;
        } else {
            if (!pdata->searchLocation) {
                pdata->searchLocation = new PackageLocation();
            }
            pdata->searchLocation->Copy(*a_location, false);
        }
    } else if (packData.packType == kUseWeapon) {
        TESUseWeaponPackageData* pdata = GetOrCreateUseWeaponPackageData();
        if (a_location) {
            if (!pdata->pTargetLocation) {
                pdata->pTargetLocation = new PackageLocation();
            }
            pdata->pTargetLocation->Copy(*a_location, false);
        } else {
            delete pdata->pTargetLocation;
            pdata->pTargetLocation = nullptr;
        }
    }
}
