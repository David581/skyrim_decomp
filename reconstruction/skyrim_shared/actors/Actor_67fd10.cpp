// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x67fd10 Actor::InitiateUseWeaponPackage
// CI hash: 0x67fd10 ?InitiateUseWeaponPackage@Actor@@QEAAXPEAVTESForm@@PEAVTESObjectREFR@@1H1_N222@Z
// Adapted bodies: Actor::InitiateUseWeaponPackage (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp, CC0-1.0)
#include "Actor_67fd10.h"

#include "bscore/AutoMemContext.h"

// Gives the actor a package to use the weapon on the target a number of times from the given place.
void Actor::InitiateUseWeaponPackage(TESForm* a_weapon, TESObjectREFR* a_location, TESObjectREFR* a_target, std::int32_t a_attackTimes, TESObjectREFR* a_targetLocation, bool a_crouch, bool a_holdFire, bool a_alwaysHit, bool a_doNoDamage)
{
    AutoMemContext context(0x70);
    if (currentProcess) {
        TESPackage* package = TESPackage::CreatePackage(TESPackage::kUseWeapon);
        package->SetPackType(TESPackage::kUseWeapon);
        package->procedureType = TESPackage::kUseWeaponProcedure;
        package->packData.packFlags |= 2;

        PackageLocation location;
        location.SetLocReference(a_location);
        package->SetPackageLocation(&location);

        PackageTarget weapon;
        weapon.SetTargType(PackageTarget::kObject);
        weapon.SetTargObject(a_weapon);
        package->SetPackageTarget(&weapon);

        PackageTarget attackTarget;
        attackTarget.SetTargType(PackageTarget::kReference);
        attackTarget.SetTargReference(a_target);

        if (TESPackage* editorPackage = GetCurrentEditorPackage()) {
            package->CopyAllFlags(editorPackage);
        }
        if (a_targetLocation) {
            PackageLocation targetLocation;
            targetLocation.SetLocReference(a_targetLocation);
            package->SetPackageSecondLocation(&targetLocation);
        }

        TESUseWeaponPackageData* data = package->GetUseWeaponPackageData();
        data->crouch = a_crouch;
        data->holdFire = a_holdFire;
        data->alwaysHit = a_alwaysHit;
        data->doNoDamage = a_doNoDamage;
        data->volleyFire = true;
        data->repeatFire = false;
        data->burstCount = 1;
        data->SetAttackTarget(&attackTarget);
        data->volleyShotsMin = static_cast<std::uint16_t>(a_attackTimes);
        data->volleyShotsMax = static_cast<std::uint16_t>(a_attackTimes);

        currentProcess->ComputeLastTimeProcessed();
        PutCreatedPackage(package, true, true);
    }
}
