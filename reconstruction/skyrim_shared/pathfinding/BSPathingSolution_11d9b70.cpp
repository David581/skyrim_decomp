// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2.cpp:209
// 0x11d9b70 BSPathingSolution::FindPointOnVirtualPath
// Adapted bodies: BSPathingSolution::FindPointOnVirtualPath follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// first, second, fraction, found, start, end, delta, remaining, length, point: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// startCell, endCell, from, to, foundFraction, step: GUESS(low)
#include "BSPathingSolution_11d9b70.h"

// Finds the point that lies a distance further along the path, forwards or backwards from a position.
// Positions count nodes: 2.5 lies halfway between the third and the fourth. Only segments inside one space have a length, so
// a segment that leads through a teleporting door costs nothing. Fails when the path ends before the distance is used up.
bool BSPathingSolution::FindPointOnVirtualPath(float a_position, float a_distance, bool a_forward, float& a_foundPosition, BSPathingLocation& a_found) const
{
    // The segment that holds the position.
    std::int32_t first;
    std::int32_t second;
    if (a_position == static_cast<float>(GetVirtualNodeCount() - 1)) {
        first = GetVirtualNodeCount() - 2;
        second = GetVirtualNodeCount() - 1;
    } else {
        first = static_cast<std::int32_t>(a_position);
        // A position right on a door still belongs to the segment that leads to the door.
        if (a_position - static_cast<float>(first) == 0.0f && virtualNodes.Get(first).IsVirtualTeleportDoorNode()) {
            --first;
        }
        second = first + 1;
    }

    // The part of the segment that already lies behind.
    float fraction = a_forward ? a_position - static_cast<float>(first) : static_cast<float>(second) - a_position;
    bool found = false;
    while (!found) {
        if (a_forward) {
            if (second >= static_cast<std::int32_t>(GetVirtualNodeCount())) {
                break;
            }
        } else if (second <= 0) {
            break;
        }

        const BSVirtualPathingNode& start = virtualNodes.Get(first);
        const BSVirtualPathingNode& end = virtualNodes.Get(second);
        PathingCellReference startCell(start.location.GetPathingCell());
        PathingCellReference endCell(end.location.GetPathingCell());
        if (startCell.ptr && endCell.ptr && startCell.ptr->IsSameCell(endCell)) {
            const NiPoint3& from = start.location.location;
            const NiPoint3& to = end.location.location;
            NiPoint3 delta = Subtract(to, from);
            if (!a_forward) {
                delta = Scale(delta, -1.0f);
            }

            const float length = Length(delta);
            const float remaining = length * (1.0f - fraction);
            if (remaining > a_distance) {
                // NOTE: original divides by what remains of the segment, not by its whole length, so a walk that starts inside a segment goes too far.
                const float foundFraction = fraction + a_distance / remaining;
                const NiPoint3 step = Scale(delta, foundFraction);
                NiPoint3 point;
                if (a_forward) {
                    point = Add(step, from);
                } else {
                    point = Add(step, to);
                }
                a_found = BSPathingLocation(point, start.location);
                // NOTE: original adds the fraction to the first node also on the way back, where it was measured from the second one.
                a_foundPosition = static_cast<float>(first) + foundFraction;
                found = true;
            } else {
                a_distance -= remaining;
            }
        }

        // The next segment counts from its end that is met first.
        fraction = 0.0f;
        if (a_forward) {
            ++second;
            ++first;
        } else {
            --second;
            --first;
        }
    }
    return found;
}
