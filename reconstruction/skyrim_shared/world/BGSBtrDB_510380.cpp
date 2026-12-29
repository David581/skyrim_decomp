// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations; names from the sibling).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header; the assignment is adapted from the sibling body named on the adapted-bodies line
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x510380 BGSBtrDB::DBTraits::ArgsType::operator=
// CI hash: 0x510380 ??4ArgsType@DBTraits@BGSBtrDB@@QEAAAEAV012@$$QEAV012@@Z
// Adapted bodies: BGSBtrDB::DBTraits::ArgsType::operator= from fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainChunk.cpp:46 (see the header)
#include "BGSBtrDB_510380.h"

#include <utility>

// Copies the node and the cell, and takes the two texture references over from the source.
BGSBtrDB::DBTraits::ArgsType& BGSBtrDB::DBTraits::ArgsType::operator=(ArgsType&& a_rhs)
{
    pNode = a_rhs.pNode;
    iCellX = a_rhs.iCellX;
    iCellY = a_rhs.iCellY;
    Diffuse = std::move(a_rhs.Diffuse);
    Normal = std::move(a_rhs.Normal);
    return *this;
}
