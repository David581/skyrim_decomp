// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard: EXE_RTTI
// MovementAgentPathFollowerStandard::Function11d2230, FollowedPath, PathNode, nodes, nodeCount, gap00, gap08, gap38, gap98, gapA4, gap130, gap158, nodeAction, defaultProgress, progress, currentNode, kNoNode, next, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One node of the path being followed.
struct PathNode
{
    std::uint8_t gap00[0x30];
    // 30: what the follower must do on reaching this node, if anything
    void* nodeAction;
    std::uint8_t gap38[0x10];
};
static_assert(0x48 == sizeof(PathNode), "path node size");

class FollowedPath
{
public:
    std::uint8_t gap00[0x90];
    // 90
    PathNode* nodes;
    std::uint8_t gap98[0x8];
    // A0
    std::uint32_t nodeCount;
};
static_assert(0xA0 == offsetof(FollowedPath, nodeCount), "node count");

class MovementAgentPathFollowerStandard
{
public:
    static constexpr std::uint32_t kNoNode = 0xFFFFFFFFu;

    // Moves currentNode to the next node that carries an action and sets progress from it.
    void Function11d2230();

    std::uint8_t gap00[0x128];
    // 128
    FollowedPath* path;
    std::uint8_t gap130[0x20];
    // 150
    float defaultProgress;
    // 154
    float progress;
    std::uint8_t gap158[0x4];
    // 15C
    std::uint32_t currentNode;
};
static_assert(0x128 == offsetof(MovementAgentPathFollowerStandard, path), "followed path");
static_assert(0x15C == offsetof(MovementAgentPathFollowerStandard, currentNode), "current node index");
