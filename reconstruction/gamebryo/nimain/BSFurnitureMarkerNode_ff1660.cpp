// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff1660 BSFurnitureMarkerNode::ConstructMarkers
// Adapted bodies: none
#include "BSFurnitureMarkerNode_ff1660.h"

#include <new>

void BSFurnitureMarkerNode::ConstructMarkers(MarkerArray* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    BSFurnitureMarker* marker = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (marker) BSFurnitureMarker();
        ++marker;
    }
}
