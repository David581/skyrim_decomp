// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarkerNode, BSFurnitureMarker: EXE_RTTI
// NiPoint3, x, y, z, offset, heading, animationType, entryProperties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFurnitureMarkerNode::ConstructMarkers, MarkerArray, data, kZeroPoint: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_point) :
        x(a_point.x),
        y(a_point.y),
        z(a_point.z)
    {}

    static NiPoint3 kZeroPoint;

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSFurnitureMarker
{
public:
    BSFurnitureMarker() :
        offset(NiPoint3::kZeroPoint),
        heading(0.0f),
        animationType(0),
        entryProperties(0)
    {}

    NiPoint3      offset;           // 00
    float         heading;          // 0C
    std::uint16_t animationType;    // 10
    std::uint16_t entryProperties;  // 12
};
static_assert(sizeof(BSFurnitureMarker) == 0x14, "BSFurnitureMarker size");

struct MarkerArray
{
    BSFurnitureMarker* data;  // 00
};

class BSFurnitureMarkerNode
{
public:
    // Default-constructs a_count markers starting at a_start.
    static void ConstructMarkers(MarkerArray* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
