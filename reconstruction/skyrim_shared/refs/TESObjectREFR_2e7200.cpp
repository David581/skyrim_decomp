// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e7200 TESObjectREFR::SetStartingPosition
// Adapted bodies: none known. The header's NiPoint3 comparison follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:17 (MIT); that body was not opened.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point (cookbook rules 48 and 77): a guess that the original file was built
// with this setting; the point comparison is written as a plain equality test.
#include "TESObjectREFR_2e7200.h"

// Records the starting position (this reference's own position when given the zero point), its
// angle and the location found for it in the extra data.
void TESObjectREFR::SetStartingPosition(const NiPoint3& position)
{
    AutoMemContext context(kStartingPositionContext);
    const NiPoint3* start = &position;
    if (niPointZero == position) {
        start = &data.location;
    }
    BGSLocation* location;
    if (formID == kPlayerRefID) {
        location = g_player3230778->cachedLocation;
    } else if (parentCell) {
        location = parentCell->GetLocation();
    } else {
        TESObjectCELL* cell = GetSaveParentCell();
        if (cell && !(cell->cellFlags & 1) && cell->worldSpace) {
            location = cell->worldSpace->GetLocationFromPosition(data.location);
        } else {
            location = extraList.Function16a1f0();
        }
    }
    extraList.SetStartingPosition(this, *start, data.angle, location);
}
