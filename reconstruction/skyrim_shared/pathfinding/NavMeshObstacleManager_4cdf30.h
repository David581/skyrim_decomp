// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager, BSNavmesh: EXE_RTTI
// triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager::LinkObstacleToEdge, BSNavmesh::AddObstacle11df430, BSNavmeshTriangle, BSNavmeshTriangle::LinkEdge, ObstacleKey, ObstacleSource, NavmeshEdge, edgeLinks, edgeFlags, ownerID, ownerIndex, owner, index, triangle, side, unk00, unk08, unk0E, unk14, unk0A, kNoIndex, navmesh, edge, source, key, link: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

// The identity of an obstacle as the navmesh records it.
struct ObstacleKey
{
    static constexpr std::uint16_t kNoIndex = 0xFFFF;

    ObstacleKey() :
        ownerID(0),
        ownerIndex(kNoIndex)
    {
        unk00 = 0;
    }

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t ownerID;
    // 08
    std::uint16_t ownerIndex;
};

struct BSNavmeshTriangle
{
    // Marks the edge as blocked and stores the obstacle slot it leads to.
    void LinkEdge(std::int32_t side, std::uint16_t link)
    {
        edgeFlags |= 1 << side;
        edgeLinks[side] = link;
    }

    // 00
    std::uint16_t unk00[0x3];
    // 06
    std::uint16_t edgeLinks[0x3];
    // 0C
    std::uint32_t edgeFlags;
};
static_assert(0x10 == sizeof(BSNavmeshTriangle), "a navmesh triangle takes 0x10 bytes");

class BSNavmesh
{
public:
    // Records the obstacle and returns the slot it was given.
    std::uint16_t AddObstacle11df430(const ObstacleKey& key);

    // 00
    std::uint8_t unk00[0x28];
    // 28
    BSNavmeshTriangle* triangles;
};

// One edge of one navmesh triangle.
struct NavmeshEdge
{
    // 00
    std::uint64_t unk00;
    // 08
    std::uint16_t triangle;
    // 0A
    std::uint8_t unk0A[0x6];
    // 10
    std::int32_t side;
};

// What places the obstacle: the first word of its owner and an index.
struct ObstacleSource
{
    // 00
    const std::uint32_t* owner;
    // 08
    std::uint16_t index;
};

class NavMeshObstacleManager
{
public:
    // Registers the obstacle on the navmesh and links it to the given triangle edge.
    bool LinkObstacleToEdge(BSNavmesh*& navmesh, const NavmeshEdge& edge, const ObstacleSource& source);
};
