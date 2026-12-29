// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6816a0 Actor::InitiateEscortFollowerPackage
// CI hash: 0x6816a0 ?InitiateEscortFollowerPackage@Actor@@QEAAPEAVTESPackage@@AEAV1@PEBVIPackageDataAIWorldLocationHandle@@PEBV2@MM_N3@Z
// Adapted bodies: Actor::InitiateEscortFollowerPackage (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp, CC0-1.0)
#include "Actor_6816a0.h"

#include "bscore/AutoMemContext.h"

// Gives the actor a package to follow the escorted actor to the destination, and returns it.
TESPackage* Actor::InitiateEscortFollowerPackage(Actor& a_escorted, const IPackageDataAIWorldLocationHandle* a_destination, const TESPackage* a_template, float a_minDistance, float a_maxDistance, bool a_stayClose, bool a_waitForEscort)
{
    AutoMemContext context(0x70);
    if (ActorProcess* process = currentProcess) {
        TESPackage* package = TESPackage::CreatePackage(TESPackage::kEscortFollower);
        package->SetPackType(TESPackage::kEscortFollower);
        package->procedureType = TESPackage::kEscortFollowerProcedure;
        package->GetCustomPackageData()->CreateEscortFollowerPackage(a_escorted, a_destination, a_minDistance, a_maxDistance, a_stayClose, a_waitForEscort);
        package->packData.packFlags |= 6;
        if (a_template) {
            package->CopyAllFlags(a_template);
            package->combatStyle = a_template->combatStyle;
            package->SetNoCombatAlert(a_template->GetNoCombatAlert());
        }

        process->ComputeLastTimeProcessed();
        process->SavePackageToExtraData(this);
        a_escorted.extraList.AddFollower(GetActorHandle(), (a_minDistance + a_maxDistance) * 0.5f);
        a_escorted.AddChange(kFollowerChange);
        PutCreatedPackage(package, false, true);
        process->SetTarget(this, a_escorted.GetRefHandle());
        process->SetActionHeadTrackTarget(&a_escorted);
        return package;
    }
    return nullptr;
}
