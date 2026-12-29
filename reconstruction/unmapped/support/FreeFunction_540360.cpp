// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the sources of the included header; the pinned image listing).
// Code origin: Function540360 follows the merged Function5400c0 (unmapped/support/FreeFunction_5400c0.cpp), adapted from the sibling momusdigital/f4_decomp@ac7151ed; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_2_o2.cpp:454
// Adapted bodies: Function540360, from its twin 0x5400c0 (unmapped/support/FreeFunction_5400c0.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x540360 Function540360
// CI hash: 0x540360 ?Function540360@@YAXPEBURotationTrack_540360@@MAEAUQuaternion_540360@@AEBURotationInterpolator_540360@@@Z
// 0x53ffc0 Function53ffc0
// CI hash: 0x53ffc0 ?Function53ffc0@@YAXPEBUTransform_53ffc0@@MAEAUQuaternion_540360@@@Z
#include "FreeFunction_540360.h"

// Writes the track's rotation at the time, clamped to the track's ends.
// NOTE: original tests the count again in the accessors, although the first line has settled it.
void Function540360(const RotationTrack_540360* track, float time, Quaternion_540360& out, const RotationInterpolator_540360& interpolate)
{
    if (!track->valid()) {
        return;
    }
    const std::uint16_t* times = track->times();
    bool zeroStart = track->startsAtZero();
    float low = !zeroStart ? track->timeAt(0) : 0.0f;
    float high = track->lastTime();
    time = time > high ? high : (low > time ? low : time);
    bool found = false;
    std::uint32_t index = 0;
    float end = 0;
    while (!found) {
        if (index >= track->count) {
            break;
        }
        end = Functionfde8b0(times[index]);
        found = end >= time;
        ++index;
    }
    if (found) {
        if (--index == 0 && !zeroStart) {
            out = track->rotation(0);
        } else {
            float fraction = 1.0f;
            float start = index ? Functionfde8b0(times[index - 1]) : 0.0f;
            float interval = end - start;
            if (interval > FLT_EPSILON) {
                fraction = (time - start) / interval;
            }
            const Quaternion_540360* rotations = track->rotations();
            interpolate(out, index == 0 ? g_defaultRotation20cf010 : rotations[index - 1], rotations[index], fraction);
        }
    } else {
        out = track->rotation(track->count - 1);
    }
}

// Writes the rotation of a movement at the time, or the default when its track holds too few rotations.
void Function53ffc0(const Transform_53ffc0* a_transform, float time, Quaternion_540360& out)
{
    const RotationTrack_540360& track = a_transform->rotationTrack;
    if (track.valid()) {
        Function540360(&track, time, out, RotationInterpolator_540360());
    } else {
        out = g_defaultRotation20cf010;
    }
}
