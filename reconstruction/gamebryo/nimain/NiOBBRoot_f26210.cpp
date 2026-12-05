// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf26210 NiOBBRoot::TestCollision
// Adapted bodies: none
#include "NiOBBRoot_f26210.h"

int NiOBBRoot::TestCollision(NiOBBRoot* peer, void* ownerData, void* otherData, void* ownerMotion, void* otherMotion, std::uint32_t mode, std::uint32_t flags, void* results)
{
    if (this == peer) {
        return 0;
    }
    const std::uint32_t otherStamp = peer->stamp;
    return node->TestNodes(peer->node, ownerData, otherData, ownerMotion, otherMotion, mode, flags, stamp, otherStamp, results);
}
