// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4cdf30 NavMeshObstacleManager::LinkObstacleToEdge
// Adapted bodies: none
#include "NavMeshObstacleManager_4cdf30.h"

bool NavMeshObstacleManager::LinkObstacleToEdge(BSNavmesh*& navmesh, const NavmeshEdge& edge, const ObstacleSource& source)
{
    ObstacleKey key;
    key.ownerID = *source.owner;
    key.ownerIndex = source.index;
    const std::uint16_t link = navmesh->AddObstacle11df430(key);
    navmesh->triangles[edge.triangle].LinkEdge(edge.side, link);
    return true;
}
