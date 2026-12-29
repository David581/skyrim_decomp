// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map names; sibling game-code declarations; through TESRegionDataList_251000.h, a location in the f4_decomp sibling, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the list type comes from the included TESRegionDataList_251000.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; the list helpers are in the included header, which names their source
// BSSimpleList: from skyrim_shared/world/TESRegionDataList_251000.h, labelled there
// TESRegionPoint, TESRegionPoint::point, NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionPointList, lastScaleResult, ScaleResult, ownsPointMemory, minimums, maximums, distanceInsideAtMax: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iCount: SIBLING(fo4-private@1b765c70, author-permission); the name the merged skyrim_shared/world/TESRegionPointList_25b250.h uses
// TESRegionPointList::Find: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionPointList::Function25a0e0: GUESS(low); placeholder name, the owner follows from the layout and the call to Find
// a_point, a_tolerance, node, entry: GUESS(low)
// TESRegionPoint::TESRegionPoint: GUESS(low)
// GetDistanceSquared: CRASHLOGGER_PDB(59818@2026.10.24)
// IsInsideRegion: SYMBOLS(tesv-2013-map); as in the merged TESRegionPointList_25ad80.h
// Copy, GetScaleBasedOnLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsNearPoint: from unmapped/support/FreeFunction_2592a0.h, labelled there; it takes ThresholdPoint_2592a0 there, two coordinates that stand in for this point
// DistanceTo, a_other, a_copy, a_left, a_right, a_test, a_distInsideAtMax: GUESS(low); the first as in the merged unmapped/support/Obj259560.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:203 (the names Copy and GetScaleBasedOnLocation)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionDataList_251000.h"

class NiPoint2
{
public:
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

class TESRegionPoint
{
public:
    TESRegionPoint();  // callee at 0x259190

    float GetDistanceSquared(const TESRegionPoint* a_other) const;  // callee at 0x2595a0
    float DistanceTo(const TESRegionPoint* a_other) const;          // callee at 0x259560

    // Copies the point into another one, or into a new one when none is given. The merged unit names it Function2594e0.
    TESRegionPoint* Copy(TESRegionPoint* a_copy) const;  // callee at 0x2594e0

    NiPoint2 point;  // 00
};
static_assert(sizeof(TESRegionPoint) == 0x8, "TESRegionPoint size");

// Tells whether both coordinates of the points differ by less than a small limit. The merged unit declares it on a point
// struct of its own, ThresholdPoint_2592a0, with the same two coordinates.
bool IsNearPoint(const TESRegionPoint* a_left, const TESRegionPoint* a_right);  // callee at 0x2592a0

// The outline of a region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    struct ScaleResult;

    TESRegionPoint* Find(TESRegionPoint* a_point, float a_tolerance);  // separate copy at 0x25a430, matched in TESRegionPointList25a430

    bool Function25a0e0(TESRegionPoint* a_point, float a_tolerance);  // compared: 0x25a0e0

    // Tells whether a point lies inside the outline.
    bool IsInsideRegion(const TESRegionPoint* a_test) const;  // callee at 0x25ad80

    // Gives the scale for a point: 0 outside the outline, 1 from the given distance inside it on, and a share in between.
    float GetScaleBasedOnLocation(const TESRegionPoint* a_test, float a_distInsideAtMax);  // compared: 0x25af60

    ScaleResult*  lastScaleResult;      // 10
    bool          ownsPointMemory;      // 18
    NiPoint2      minimums;             // 1C
    NiPoint2      maximums;             // 24
    std::uint32_t distanceInsideAtMax;  // 2C
    std::uint32_t iCount;               // 30
};
static_assert(offsetof(TESRegionPointList, ownsPointMemory) == 0x18, "ownsPointMemory offset");
static_assert(offsetof(TESRegionPointList, minimums) == 0x1C, "minimums offset");
static_assert(offsetof(TESRegionPointList, maximums) == 0x24, "maximums offset");
static_assert(offsetof(TESRegionPointList, iCount) == 0x30, "iCount offset");
static_assert(sizeof(TESRegionPointList) == 0x38, "TESRegionPointList size");
