// Source exposure: mixed (the pinned image listing; RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosestGoal, PathingRequest: EXE_RTTI
// GoalArray, unk08, unk18, unk00, goals: GUESS(low); unknown bytes kept at their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequest
{
public:
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestClosestGoal : public PathingRequest
{
public:
    // Has its own destructor, which the implicit one of the owner runs before the base one.
    struct GoalArray
    {
        ~GoalArray();

        std::uint64_t unk00;
        std::uint64_t unk08;
        std::uint64_t unk10;
    };
    static_assert(sizeof(GoalArray) == 0x18, "GoalArray size");

    PathingRequestClosestGoal();

    GoalArray     goals;  // 100
    std::uint64_t unk118;
};
static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "PathingRequestClosestGoal size");
