// Source exposure: mixed (the pinned image listing and its reflection data; CrashLogger PDB names; through bshavok/hkbBehaviorGraph_acedd0.h, the public Fallout 4 sibling decompilation and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadc6b0 hkbGeneratorSyncInfo::FindSpanOfIds
// CI hash: 0xadc6b0 ?FindSpanOfIds@hkbGeneratorSyncInfo@@QEBAXMPEBHHAEAUSyncSpan@@@Z
// Adapted bodies: none.
#include "hkbGeneratorSyncInfo_adc6b0.h"

// Finds the markers around a time, counting only the markers whose ids are in the list. Without any ids the span names no
// markers and holds the part of the cycle that the time makes up.
void hkbGeneratorSyncInfo::FindSpanOfIds(float a_time, const std::int32_t* a_ids, std::int32_t a_numIds, SyncSpan& a_span) const
{
    if (a_numIds == 0) {
        a_span.first = -1;
        a_span.second = -1;
        a_span.fraction = a_time * baseFrequency;
        return;
    }

    SyncIdSet_adc6b0 ids(a_numIds);
    for (std::int32_t i = 0; i < a_numIds; ++i) {
        ids.Add(a_ids[i]);
    }

    // The same cycle with the common markers only; localTime, isMirrored and isAdditive stay unset, and
    // playbackSpeed is copied although the search does not use it.
    hkbGeneratorSyncInfo common;
    common.baseFrequency = baseFrequency;
    common.playbackSpeed = playbackSpeed;
    common.isCyclic = isCyclic;
    std::int32_t numCommon = 0;
    for (std::int32_t i = 0; i < numSyncPoints; ++i) {
        if (ids.Contains(syncPoints[i].id)) {
            common.syncPoints[numCommon++] = syncPoints[i];
        }
    }
    common.numSyncPoints = static_cast<std::int8_t>(numCommon);
    common.FindSpan(a_time, a_span);
}
