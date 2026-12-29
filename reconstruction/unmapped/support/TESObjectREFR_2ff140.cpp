// Source exposure: mixed (the pinned image listing, community declarations, sibling names and CrashLogger PDB names via project headers).
// Code origin: adapted from the project skyrim_shared/refs/TESObjectREFR_2ff030 unit and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ff140 TESObjectREFR::GetMarkerUser
// CI hash: 0x2ff140 ?GetMarkerUser@TESObjectREFR@@QEAA?AV?$BSPointerHandle@VActor@@@@I_N@Z
// Adapted bodies: lookup flow from skyrim_shared/refs/TESObjectREFR_2ff030.cpp of this project.
#include "TESObjectREFR_2ff140.h"

// Looks up a furniture marker's user, falling back to a reservation when allowed.
ActorHandle TESObjectREFR::GetMarkerUser(std::uint32_t markerIndex, bool ignoreReservations)
{
    BSReadLockGuard guard(extraList._lock);
    ActorHandle user(0);
    ExtraUsedMarkers* usedMarkers = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
    ExtraReservedMarkers* reservations = static_cast<ExtraReservedMarkers*>(extraList.GetByType(kRecord7eType));
    if (usedMarkers && data.objectReference->formType == kFurnitureFormType) {
        user = usedMarkers->GetMarkerUser(markerIndex);
    }
    if (reservations && user._handle == g_invalidHandle219e55c && !ignoreReservations) {
        user = reservations->GetMarkerReserver(markerIndex);
    }
    return user;
}
