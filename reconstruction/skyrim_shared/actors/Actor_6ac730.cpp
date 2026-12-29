// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6ac730 Actor::InitiateClearMountPosition
// CI hash: 0x6ac730 ?InitiateClearMountPosition@Actor@@QEAAXXZ
// Adapted bodies: Actor::InitiateClearMountPosition (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp, CC0-1.0)
#include "Actor_6ac730.h"

#include "bscore/AutoMemContext.h"

// Gives the actor a package to step out of the place where a rider mounts.
void Actor::InitiateClearMountPosition()
{
    AutoMemContext context(0x70);
    if (currentProcess) {
        TESPackage* package = TESPackage::CreatePackage(TESPackage::kClearMountPosition);
        package->packData.packFlags &= ~6u;

        PackageLocation location;
        location.SetLocReference(reinterpret_cast<TESObjectREFR*>(this));
        package->SetPackageLocation(&location);

        PackageTarget target;
        package->SetPackageTarget(&target);
        package->procedureType = TESPackage::kClearMountProcedure;
        package->packTarget->SetTargType(PackageTarget::kReference);
        package->packTarget->SetTargReference(reinterpret_cast<TESObjectREFR*>(this));
        if (currentProcess->currentPackage) {
            package->CopyAllFlags(currentProcess->currentPackage);
        }
        currentProcess->ComputeLastTimeProcessed();
        PutCreatedPackage(package, true, true);
    }
}
