// Source exposure: mixed (the pinned image listing; through MeshTopology_1118340.h and hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshTopology_11181d0, numEdges, unk14, ValidateClosedTriangles: GUESS(low) STANDIN
// MeshTopology_1118340, HalfEdge_1118340: from bshavok/MeshTopology_1118340.h, labelled there
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/MeshTopology_1118340.h"
#include "../../../../reconstruction/bshavok/hkBool.h"

struct MeshTopology_11181d0 : public MeshTopology_1118340
{
    hkBool ValidateClosedTriangles();

    std::int32_t numEdges;  // 10
    std::int32_t unk14;     // 14
};
static_assert(sizeof(MeshTopology_11181d0) == 0x18, "MeshTopology_11181d0 size");
