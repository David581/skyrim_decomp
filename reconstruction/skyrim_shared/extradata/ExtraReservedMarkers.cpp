// Source exposure: mixed (local binary analysis, community headers, CrashLogger PDB names, public names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: ExtraReservedMarkers::Function1824d0 reconstructed from the pinned listing; declarations adapted from the cited sibling headers.
// Function1824d0, a_markerID, result, guard, i, entry: GUESS(low)
// ExtraReservedMarkers: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// 0x182600 ExtraReservedMarkers::GetType
// 0x1824d0 ExtraReservedMarkers::Function1824d0
#include "ExtraReservedMarkers.h"

std::uint32_t ExtraReservedMarkers::GetType() const
{
    return 0x7e;
}

BSPointerHandle ExtraReservedMarkers::Function1824d0(std::uint32_t a_markerID)
{
    BSWriteLockGuard guard(lock);
    BSPointerHandle result;
    for (std::uint32_t i = 0; i < markers.GetSize(); ++i) {
        const MarkerUsedData& entry = markers[i];
        if (a_markerID == entry.markerID) {
            if (entry.expiration - g_currentTime324430c > 0.0f && entry.actorinMarker.IsValid()) {
                result = entry.actorinMarker;
            } else {
                markers.RemoveAt(i);
            }
            break;
        }
    }
    return result;
}
