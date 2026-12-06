// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ff030 TESObjectREFR::Function2ff030
// Adapted bodies: none known. The header's GetByType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:82 (MIT); that body was not opened.
#include "TESObjectREFR_2ff030.h"

// Whether the given furniture marker is in use: asked of the used markers record when the base is
// furniture, then, unless told to skip it, of the type 0x7E record.
bool TESObjectREFR::Function2ff030(std::uint32_t markerIndex, bool skipRecord7e)
{
    BSReadLockGuard guard(extraList._lock);
    bool inUse = false;
    ExtraUsedMarkers* usedMarkers = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
    ExtraRecord7e* record7e = static_cast<ExtraRecord7e*>(extraList.GetByType(kRecord7eType));
    if (usedMarkers && data.objectReference->formType == kFurnitureFormType) {
        inUse = usedMarkers->Function181f20(markerIndex);
    }
    if (record7e && !inUse && !skipRecord7e) {
        inUse = record7e->Function1821a0(markerIndex);
    }
    return inUse;
}
