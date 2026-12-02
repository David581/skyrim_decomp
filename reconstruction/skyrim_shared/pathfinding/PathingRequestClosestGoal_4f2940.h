// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PathingRequestClosestGoal, Function4f2940, GoalArray, CopyTo, CopyPathingRequestBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequestClosestGoal {
public:
    struct GoalArray {
        std::uint64_t unk00;
        std::uint64_t unk08;
        std::uint64_t unk10;

        void CopyTo(GoalArray* a_dest);
    };
    static_assert(sizeof(GoalArray) == 0x18, "GoalArray size");

    void Function4f2940(PathingRequestClosestGoal* a_dest);

    std::uint64_t unk00[32];
    GoalArray goals;
    std::uint32_t unk118;
};

static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, unk118) == 0x118, "PathingRequestClosestGoal::unk118 offset");

void CopyPathingRequestBase(PathingRequestClosestGoal* a_src, PathingRequestClosestGoal* a_dest);
