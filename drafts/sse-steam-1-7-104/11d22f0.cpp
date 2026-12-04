// Near miss: 9.5 alignment distance | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d22f0 MovementAgentPathFollowerStandard::FindNextPointWithData
// Adapted bodies: none
#include "include/11d22f0/MovementAgentPathFollowerStandard_11d22f0.h"

std::uint32_t MovementAgentPathFollowerStandard::FindNextPointWithData(std::uint32_t a_index)
{
    FollowedPath* const followed = path;
    std::uint32_t       found = UINT32_MAX;
    std::uint32_t       i = a_index + 1;
    while (i < followed->points.size && found == UINT32_MAX) {
        const std::uint32_t index = i++;
        found = followed->points.points[index].data ? index : UINT32_MAX;
    }
    return found;
}
