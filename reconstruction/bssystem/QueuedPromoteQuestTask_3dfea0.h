// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// QueuedPromoteQuestTask: EXE_RTTI
// QueuedPromoteQuestTask::Function3dfea0, pad00, state, pad10, target, Target3dfea0, Target3dfea0::Function3d9200: GUESS(low)
#pragma once

#include <cstdint>

class Target3dfea0
{
public:
    void Function3d9200();
};

class QueuedPromoteQuestTask
{
public:
    void Function3dfea0();  // compared: 0x3dfea0

    std::uint8_t  pad00[0xC];
    std::uint32_t state;  // 0C
    std::uint8_t  pad10[0x40];
    Target3dfea0* target;  // 50
};
