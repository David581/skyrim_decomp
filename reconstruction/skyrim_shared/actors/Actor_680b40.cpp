// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x680b40 Actor::InitiateBumpReactionPackage
// CI hash: 0x680b40 ?InitiateBumpReactionPackage@Actor@@QEAAXPEAVTESObjectREFR@@_N1@Z
// Adapted bodies: Actor::InitiateBumpReactionPackage and its speed test (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp, CC0-1.0)
#include "Actor_680b40.h"

#include "bscore/AutoMemContext.h"

// Makes the actor react to being bumped into, unless it is already doing so.
void Actor::InitiateBumpReactionPackage(TESObjectREFR* a_bumper, bool a_bigBump, bool a_silent)
{
    AutoMemContext context(0x70);
    if (!IsGhost() && currentProcess) {
        TESPackage* runOnce = currentProcess->GetRunOncePackage();
        if (!runOnce || runOnce->packData.packType != TESPackage::kBumpReaction) {
            if (IsMovingFast()) {
                currentProcess->Function6fde50();
            }
            StopMoving(1.0f);
            Unk_4F();

            TESPackage* package = TESPackage::CreatePackage(TESPackage::kBumpReaction);
            package->packData.packFlags |= 6;

            PackageLocation location;
            location.SetLocReference(reinterpret_cast<TESObjectREFR*>(this));
            package->SetPackageLocation(&location);

            PackageTarget target;
            package->SetPackageTarget(&target);
            package->packTarget->SetTargType(PackageTarget::kReference);
            package->packTarget->SetTargReference(a_bumper);
            package->CalculateProcedureType(nullptr);
            if (currentProcess->currentPackage) {
                package->CopyAllFlags(currentProcess->currentPackage);
            }
            PutCreatedPackage(package, !a_silent, true);

            if (a_bigBump) {
                StopMoving(1.0f);
                currentProcess->SetPickNewIdle(true);
                currentProcess->SetupSpecialIdle(this, ActorProcess::kBumpIdle, nullptr, true, false, nullptr);
            }
            if (!a_silent) {
                currentProcess->ProcessGreet(this, ActorProcess::kMiscDialogue, ActorProcess::kBumpSubtype, a_bumper, nullptr, false, false, false, false);
            }
            currentProcess->SetPlayerActionReaction(0);
        }
    }
}
