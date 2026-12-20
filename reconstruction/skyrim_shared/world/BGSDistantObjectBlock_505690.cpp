// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x505690 BGSDistantObjectBlock::GetMesh
// Adapted bodies: none
#include "BGSDistantObjectBlock_505690.h"

void* BGSDistantObjectBlock::GetMesh(const std::uint32_t& a_index) const
{
    if (a_index < rootNode->childCount)
    {
        DistantObjectNode* subNode = rootNode->children[a_index]->AsNode();
        return subNode->children[0]->AsGeometry();
    }

    return nullptr;
}
