// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x680f20 Actor::InitiateLandingPackage
// CI hash: 0x680f20 ?InitiateLandingPackage@Actor@@QEAAXPEAVTESObjectREFR@@_N1@Z
// Adapted bodies: Actor::InitiateLandingPackage (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp, CC0-1.0)
#include "Actor_680f20.h"

#include "bscore/AutoMemContext.h"

// Makes a flying actor land at the marker; one that is too far away to be simulated is put there at once.
void Actor::InitiateLandingPackage(TESObjectREFR* a_landingMarker, bool a_allowSearch, bool a_allowSearchNearDest)
{
    AutoMemContext context(0x70);
    if (parentCell && parentCell->IsAttached() && currentProcess) {
        if (currentProcess->processLevel <= 1) {
            TESPackage* package = TESPackage::CreatePackage(TESPackage::kLand);
            package->SetPackFlag(0x800, a_allowSearch);
            package->SetPackFlag(0x1000, a_allowSearchNearDest);
            package->packData.packFlags |= 4;
            package->packData.packFlags &= ~2u;

            PackageLocation location;
            location.SetLocReference(a_landingMarker);
            package->SetPackageLocation(&location);
            package->procedureType = TESPackage::kLandProcedure;
            currentProcess->ComputeLastTimeProcessed();
            PutCreatedPackage(package, true, true);

            BSTSmartPointer<PathingRequest> request = { nullptr };
            GetActorMover()->GetCurrentRequest(request);
            if (request.ptr && request.ptr->GetType() == PathingRequestFlyLand::GetStaticType()) {
                ClearPath();
            }
        } else {
            WarpActorAndFollowers(a_landingMarker, false, false, true);
            StopFlight(true);
        }
    }
}
