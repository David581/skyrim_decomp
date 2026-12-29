// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the sources of the included header; the pinned image listing).
// Code origin: Function5400c0 as in the merged unmapped/support/FreeFunction_5400c0.cpp, adapted from the sibling momusdigital/f4_decomp@ac7151ed; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_2_o2.cpp:454
// Adapted bodies: Function5400c0, from the merged unmapped/support/FreeFunction_5400c0.cpp (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x53ff70 Function53ff70
// CI hash: 0x53ff70 ?Function53ff70@@YAXPEBUPointTrack_5400c0@@MAEAUPoint3_5400c0@@@Z
// interpolate: from the included header, labelled there
#include "FreeFunction_53ff70.h"

// Writes the track's point at the time, clamped to the track's ends. Compared in the merged FreeFunction_5400c0.cpp and repeated here,
// on the guess that the engine has both functions in one file.
// NOTE: original tests the count again in the accessors, although the first line has settled it.
inline void Function5400c0(const PointTrack_5400c0* track, float time, Point3_5400c0& out, const PointInterpolator_5400c0& interpolate)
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
            out = track->point(0);
        } else {
            float fraction = 1.0f;
            float start = index ? Functionfde8b0(times[index - 1]) : 0.0f;
            float interval = end - start;
            if (interval > FLT_EPSILON) {
                fraction = (time - start) / interval;
            }
            const Point3_5400c0* points = track->points();
            interpolate(out, index == 0 ? g_object331c458 : points[index - 1], points[index], fraction);
        }
    } else {
        out = track->point(track->count - 1);
    }
}

// Writes the track's point at the time, or the shared origin when the track holds too few points.
void Function53ff70(const PointTrack_5400c0* track, float time, Point3_5400c0& out)
{
    if (track->valid()) {
        Function5400c0(track, time, out, PointInterpolator_5400c0());
    } else {
        out = g_object331c458;
    }
}
