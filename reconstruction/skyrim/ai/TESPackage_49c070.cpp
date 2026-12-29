// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x49c070 TESPackage::IsTargetAtLocation
// CI hash: 0x49c070 ?IsTargetAtLocation@TESPackage@@QEAA_NPEAVActor@@H@Z
// Adapted bodies: TESPackage::IsTargetAtLocation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f2.cpp (CC0-1.0)
#include "TESPackage_49c070.h"

// Tells whether the actor's current target is at the package's location: in the same interior or world, and
// inside the location's trigger or within its radius. The extra radius is not used.
bool TESPackage::IsTargetAtLocation(Actor* a_actor, std::int32_t /*a_extraRadius*/)
{
    if (!a_actor) {
        return false;
    }
    const ObjectRefHandlePtr target(a_actor->GetCurrentTarget());
    if (!target) {
        return false;
    }

    TESWorldSpace* const targetWorld = target->GetWorldspace();
    TESObjectCELL*       targetCell = target->parentCell;
    if (targetCell && !targetCell->IsInteriorCell()) {
        targetCell = nullptr;
    }
    TESWorldSpace* const locationWorld = GetLocationWorld(a_actor);
    TESObjectCELL*       locationCell = GetLocationCell(a_actor);
    if (locationCell && !locationCell->IsInteriorCell()) {
        locationCell = nullptr;
    }
    if (locationCell) {
        if (locationCell != targetCell) {
            return false;
        }
    } else if (targetCell || locationWorld != targetWorld) {
        return false;
    }

    PackageLocation* const packageLocation = packLoc;
    bool                   triggered = false;
    bool                   atLocation;
    if (packageLocation && packageLocation->IsRefAtLocationTrigger(a_actor, target.get(), triggered)) {
        atLocation = triggered;
    } else {
        std::int32_t radius = GetLocationRadius(a_actor);
        if (radius == 0 && packageLocation) {
            TESObjectREFR* const reference = GetLocationReference(a_actor);
            if (reference) {
                radius = static_cast<std::int32_t>(reference->GetModelBoundXYSize());
            }
        }
        const float distance = radius > 0 ? static_cast<float>(radius) : g_defaultLocationRadius20a0280;
        atLocation = GetLocationCoord(a_actor).IsWithinXY(target->location, distance);
    }
    return atLocation;
}
