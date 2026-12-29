// Source exposure: mixed (the pinned image listing and its reflection data; CrashLogger PDB names; through bshavok/hkbBehaviorGraph_acedd0.h, the public Fallout 4 sibling decompilation and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorSyncInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because bshavok/BSiStateTaggingGenerator_bb5830.h leaves playbackSpeed unnamed and bshavok/hkbPoseMatchingGenerator_b04bb0.h does not declare FindSpan
// syncPoints, baseFrequency, localTime, playbackSpeed, numSyncPoints, isCyclic, isMirrored, isAdditive: OBSERVED; member names and offsets in the image's reflection data
// SyncMarker, SyncSpan: GUESS(low) STANDIN; declared again because bshavok/BSiStateTaggingGenerator_bb5830.h defines its own hkbContext and hkbBehaviorGraph beside them
// SyncMarker::id, SyncMarker::time, SyncSpan::first, SyncSpan::second, SyncSpan::fraction, FindSpan, a_time, a_span: GUESS(low); as in bshavok/BSiStateTaggingGenerator_bb5830.h
// SyncIdSet_adc6b0, findKey, Add, Contains, KeyOf, kPresent, a_key, a_id, a_numIds: GUESS(low) STANDIN; the map of bshavok/hkbBehaviorGraph_acedd0.h with the look-up that it lacks
// hkbGeneratorSyncInfo::FindSpanOfIds, a_ids, ids, common, numCommon, i: GUESS(low)
// hkLocalPointerMap, hkContainerHeapAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBehaviorGraph_acedd0.h"

// A place in the cycle of a generator that others can line up with.
struct SyncMarker
{
    std::int32_t id;    // 00
    float        time;  // 04
};
static_assert(sizeof(SyncMarker) == 0x8, "SyncMarker size");

// Two neighbouring markers, by id, and how far a time lies between them.
struct SyncSpan
{
    std::int32_t first;     // 00
    std::int32_t second;    // 04
    float        fraction;  // 08
};
static_assert(sizeof(SyncSpan) == 0xC, "SyncSpan size");

// Marker ids, kept as the keys of a map in stack memory.
class SyncIdSet_adc6b0 : public hkLocalPointerMap
{
public:
    static constexpr std::uint64_t kPresent = 1;

    // Has room for a number of ids.
    explicit SyncIdSet_adc6b0(std::int32_t a_numIds) : hkLocalPointerMap(a_numIds) {}

    std::int32_t findKey(std::uint64_t a_key) const;  // callee at 0xaa6700, more than hashModulus when the key is missing

    // Adds an id.
    void Add(std::int32_t a_id) { Insert(hkContainerHeapAllocator::getAllocator(), KeyOf(a_id), kPresent); }

    // Whether an id was added.
    bool Contains(std::int32_t a_id) const { return findKey(KeyOf(a_id)) <= hashModulus; }

private:
    // The map marks its empty places with a key of -1; the key is one more than the id, so that an id of -1 can be kept.
    static std::uint64_t KeyOf(std::int32_t a_id) { return a_id + 1; }
};

// What a generator reports about its cycle.
struct hkbGeneratorSyncInfo
{
    void FindSpan(float a_time, SyncSpan& a_span) const;                                                          // callee at 0xadc520
    void FindSpanOfIds(float a_time, const std::int32_t* a_ids, std::int32_t a_numIds, SyncSpan& a_span) const;  // compared: 0xadc6b0

    SyncMarker  syncPoints[8];  // 00
    float       baseFrequency;  // 40
    float       localTime;      // 44
    float       playbackSpeed;  // 48
    std::int8_t numSyncPoints;  // 4C
    bool        isCyclic;       // 4D
    bool        isMirrored;     // 4E
    bool        isAdditive;     // 4F
};
static_assert(offsetof(hkbGeneratorSyncInfo, baseFrequency) == 0x40, "hkbGeneratorSyncInfo::baseFrequency offset");
static_assert(offsetof(hkbGeneratorSyncInfo, numSyncPoints) == 0x4C, "hkbGeneratorSyncInfo::numSyncPoints offset");
static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo size");
