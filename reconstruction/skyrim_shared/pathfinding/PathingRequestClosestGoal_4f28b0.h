// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, GoalAllocator, GoalArrayBase, GoalArray, unk08, allocatorData, baseData, allocator, base, goals, closestGoalIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequest
{
public:
    PathingRequest();
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

struct GoalAllocator
{
    GoalAllocator();
    ~GoalAllocator();

    std::uint8_t allocatorData[0x10];  // 00
};
static_assert(sizeof(GoalAllocator) == 0x10, "GoalAllocator size");

struct GoalArrayBase
{
    GoalArrayBase();
    ~GoalArrayBase();

    std::uint8_t baseData[0x08];  // 00
};
static_assert(sizeof(GoalArrayBase) == 0x08, "GoalArrayBase size");

struct GoalArray
{
    GoalAllocator allocator;  // 00
    GoalArrayBase base;       // 10
};
static_assert(offsetof(GoalArray, base) == 0x10, "GoalArray::base offset");
static_assert(sizeof(GoalArray) == 0x18, "GoalArray size");

class PathingRequestClosestGoal : public PathingRequest
{
public:
    PathingRequestClosestGoal();

    GoalArray goals;                 // 100
    std::uint32_t closestGoalIndex;  // 118
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, closestGoalIndex) == 0x118, "PathingRequestClosestGoal::closestGoalIndex offset");
