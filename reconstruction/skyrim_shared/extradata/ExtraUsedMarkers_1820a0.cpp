// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original; reduced CommonLibSSE-NG and CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1820a0 ExtraUsedMarkers::GetMarkerUser
// Adapted bodies: none
#include "ExtraUsedMarkers_1820a0.h"

// Returns the handle stored for the marker ID when its handle-table entry is live; otherwise drops that entry, moving the last one into its place.
BSPointerHandle ExtraUsedMarkers::GetMarkerUser(std::uint32_t a_markerID)
{
    BSPointerHandle result;
    const std::uint32_t total = usedMarkers.size.count;
    for (std::uint32_t i = 0; i < total; ++i) {
        MarkerUsedData& entry = usedMarkers.data[i];
        if (a_markerID == entry.markerID) {
            const BSPointerHandle handle = entry.actorinMarker;
            if (handle.IsValid()) {
                result = handle;
                return result;
            }
            const std::uint32_t after = total - i - 1;
            const std::uint32_t moved = after < 1 ? after : 1;
            usedMarkers.size.RemoveElements(usedMarkers.data, i, total - moved, moved, sizeof(MarkerUsedData));
            --usedMarkers.size.count;
            return result;
        }
    }
    return result;
}
